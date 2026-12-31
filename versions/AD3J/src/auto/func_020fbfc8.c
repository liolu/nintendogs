/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020c6ab8(void *file);
s32 func_020c6768(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_020c660c(void *file, void *dst, s32 size);
void func_020c6720(void *file);
s32 func_020a8c00(void *p, s32 arg1);

s32 func_020fbfc8(s32 arg0, s32 arg1) {
    FS_File file;
    s32 result;
    u8 *p;
    u32 size;

    result = 0;
    p      = 0;
    if (arg1 == 0x1b) {
        p = data_02143868;
    }
    if (p != 0) {
        result = 0;
        func_020c6ab8(&file);
        if (func_020c6768(&file, p) != 0) {
            size = file.startPosition - file.unk_20;
            p    = func_02003844(arg0, size);
            func_020c660c(&file, p, size);
            func_020c6720(&file);
            result = func_020a8c00(p, 0);
        }
    }
    return result;
}
