#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_02087bec(void *file);
s32 func_0208789c(void *file, const void *name);
u8 *func_020038a8(s32 arg0, s32 size);
void func_02087740(void *file, void *dst, s32 size);
void func_02087854(void *file);
s32 func_02077eb0(void *p, s32 arg1);

s32 func_02089c0c(s32 arg0, s32 arg1) {
    FS_File file;
    s32 result;
    u8 *p;
    u32 size;

    result = 0;
    p      = 0;
    if (arg1 != 0x1b) {
        if (arg1 == 0x1f) {
            p = data_0213b860;
        }
    } else {
        p = data_0213b848;
    }
    if (p != 0) {
        result = 0;
        func_02087bec(&file);
        if (func_0208789c(&file, p) != 0) {
            size = file.startPosition - file.unk_20;
            p    = func_020038a8(arg0, size);
            func_02087740(&file, p, size);
            func_02087854(&file);
            result = func_02077eb0(p, 0);
        }
    }
    return result;
}
