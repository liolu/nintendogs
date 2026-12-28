#include "m2c.h"

/* NitroSDK crt0 module parameters (_start_ModuleParams): data the original build places in .text
   (fakematch exception for BuildInfo). */
#pragma define_section TEXTDATA ".text" \
                                ".text"

extern char data_02155ba0_eu[]; /* SDK_AUTOLOAD_LIST */
extern char data_02156424[]; /* SDK_AUTOLOAD_LIST_END */
extern char data_0214edc0[]; /* SDK_AUTOLOAD_START, SDK_STATIC_BSS_START */

__declspec(TEXTDATA) void *BuildInfo[] = {
    (void *) data_02155ba0_eu,
    (void *) data_02156424,
    (void *) data_0214edc0,
    (void *) data_0214edc0,
    (void *) 0x0215bf20, /* SDK_STATIC_BSS_END */
    (void *) 0, /* CompressedStaticEnd */
    (void *) 0x030028a0, /* SDK version 3.0.10400 */
    (void *) 0xdec00621, /* SDK_NITROCODE_BE */
    (void *) 0x2106c0de, /* SDK_NITROCODE_LE */
};
