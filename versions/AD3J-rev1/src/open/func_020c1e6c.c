/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208ba94(void *file);
s32 func_0208b744(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_0208b5e8(void *file, void *dst, s32 size);
void func_0208b6fc(void *file);
s32 func_02078f8c(void *p, s32 arg1);

s32 func_020c1e6c(s32 arg0, s32 arg1) {
    FS_File file;
    s32 result;
    u8 *p;
    u32 size;

    result = 0;
    p      = 0;
    if (arg1 == 0x1b) {
        p = data_02141524;
    }
    if (p != 0) {
        result = 0;
        func_0208ba94(&file);
        if (func_0208b744(&file, p) != 0) {
            size = file.startPosition - file.unk_20;
            p    = func_02003844(arg0, size);
            func_0208b5e8(&file, p, size);
            func_0208b6fc(&file);
            result = func_02078f8c(p, 0);
        }
    }
    return result;
}
