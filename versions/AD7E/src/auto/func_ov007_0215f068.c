/* compiler: 1.2/base */
#include "m2c.h"

extern char data_ov007_02160a34[];
extern void func_02005ee8(s32 x, s32 y, const char *fmt, ...);
extern s32 func_ov007_0215e028(s32 line);

void func_ov007_0215f068(void) {
    func_02005ee8(0, 1, data_ov007_02160a34);
    func_ov007_0215e028(3);
}
