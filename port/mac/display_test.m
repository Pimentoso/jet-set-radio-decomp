/* Exercise the native dialog in a separate test process and defaults domain. */
#import <AppKit/AppKit.h>
#include <assert.h>

extern int choose_display(bool *);

static NSButton *button(NSView *view, NSString *title)
{
    if ([view isKindOfClass:NSButton.class] && [[(NSButton *)view title] isEqualToString:title])
        return (NSButton *)view;
    for (NSView *child in view.subviews) {
        NSButton *found = button(child, title);
        if (found) return found;
    }
    return nil;
}

static void check(NSString *choice, int aspect, bool initial, bool toggle)
{
    [[NSRunLoop mainRunLoop] addTimer:[NSTimer timerWithTimeInterval:0.25 repeats:NO block:^(NSTimer *timer) {
        NSView *view = NSApp.modalWindow.contentView;
        NSButton *box = button(view, @"Fullscreen");
        NSButton *action = button(view, choice);
        assert(box && action && (box.state == NSControlStateValueOn) == initial);
        if (toggle) [box performClick:nil];
        [action performClick:nil];
    }] forMode:NSModalPanelRunLoopMode];
    bool fullscreen = false;
    int result = choose_display(&fullscreen);
    assert(result == aspect);
    if (aspect >= 0) assert(fullscreen == (initial != toggle));
    NSLog(@"%@ checked, initial=%d toggle=%d", choice, initial, toggle);
}

int main(void)
{
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp finishLaunching];
        [NSUserDefaults.standardUserDefaults removeObjectForKey:@"LaunchFullscreen"];
        check(@"Widescreen 16:9", 1, false, true);
        check(@"Original 4:3", 0, true, false);
        check(@"Quit", -1, true, true);
        check(@"Original 4:3", 0, true, true);
        check(@"Widescreen 16:9", 1, false, false);
    }
    return 0;
}
