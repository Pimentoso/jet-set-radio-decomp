"""Which underscore names are the compiler's runtime helpers. Stdlib only.

The check runs a helper for real, in the original and in the C, instead of comparing the call. An underscore alone does not make one
(an SDK function can carry it): a helper is on the compiler's list, or has no C form (it takes registers C does not pass, tools/
5-generated/classify.py no_c_form). Every other underscore name is an ordinary call, mocked and compared like any other.
"""
import classify

# the compiler's runtime helpers, by name (gen_core.HELPERS)
HELPERS = ('_divls', '_divlu', '_modls', '_modlu', '_divws', '_quick_mvn', '_quick_odd_mvn', '_quick_evn_mvn', '_slow_mvn',
           '_slow_strcpy')


def ordinary(lines, exe, base):
    """The names of functions.txt's lines that start with an underscore and are ordinary calls, not runtime helpers."""
    out = set()
    for line in lines:
        p = line.split()
        if len(p) >= 4 and p[0] == 'F' and p[3].startswith('_') and p[3] not in HELPERS:
            if not classify.no_c_form(exe, base, int(p[1], 16), int(p[2])):
                out.add(p[3])
    return out
