#import <AppKit/AppKit.h>

/* Return the selected aspect, or -1 if the player cancelled. */
int choose_display(bool *fullscreen)
{
    @autoreleasepool {
        NSUserDefaults *defaults = NSUserDefaults.standardUserDefaults;
        NSAlert *alert = [[NSAlert alloc] init];
        alert.messageText = @"Jet Set Radio";
        alert.informativeText = @"Choose an aspect ratio. Press F11 to toggle fullscreen during play.";
        [alert addButtonWithTitle:@"Widescreen 16:9"].keyEquivalent = @"\r";
        [alert addButtonWithTitle:@"Original 4:3"];
        [alert addButtonWithTitle:@"Quit"].keyEquivalent = @"\e";
        NSButton *check = [NSButton checkboxWithTitle:@"Fullscreen" target:nil action:nil];
        check.state = [defaults boolForKey:@"LaunchFullscreen"] ? NSControlStateValueOn : NSControlStateValueOff;
        [check sizeToFit];
        alert.accessoryView = check;
        NSModalResponse choice = [alert runModal];
        if (choice != NSAlertFirstButtonReturn && choice != NSAlertSecondButtonReturn)
            return -1;
        *fullscreen = check.state == NSControlStateValueOn;
        [defaults setBool:*fullscreen forKey:@"LaunchFullscreen"];
        return choice == NSAlertFirstButtonReturn;
    }
}
