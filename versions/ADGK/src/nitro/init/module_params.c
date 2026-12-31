#include "m2c.h"

/* NitroSDK crt0 module parameters (_start_ModuleParams): data the original build places in .text
   (fakematch exception for BuildInfo). */
#pragma define_section TEXTDATA ".text" \
                                ".text"

extern char data_021593c0[];
extern char data_021593d8[];
extern char data_02151ce0[];

__declspec(TEXTDATA) void *BuildInfo[] = {
    (void *) data_021593c0, (void *) data_021593d8, (void *) data_02151ce0,
    (void *) data_02151ce0, (void *) 0x0215ef00,    (void *) 0,
    (void *) 0x030028a0,    (void *) 0xdec00621,    (void *) 0x2106c0de,
    (void *) 0x4b44535b,    (void *) 0x4e494e2b,    (void *) 0x444e4554,
    (void *) 0x41423a4f,    (void *) 0x50554b43,    (void *) 0x0000005d,
};
