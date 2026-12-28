#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0205ebd4(void *dst, s32 size, const void *fmt, s32 value);
void func_02087bec(void *file);
s32 func_0208789c(void *file, const void *name);
u8 *func_020038a8(s32 arg0, s32 size);
void func_02087740(void *file, void *dst, s32 size);
void func_02087854(void *file);
s32 func_02077eb0(void *p, s32 arg1);

s32 func_02089abc(s32 arg0, s32 arg1) {
    char name[0x40];
    FS_FileL file;
    u8 *result;
    u32 size;

    result = 0;
    if (M2C_FIELD(data_0212c07c + arg1 * 0x1C, s8 *, 0x19) != 0) {
        func_0205ebd4(name, 0x40, data_0213b81c, M2C_FIELD(data_0212c07c + arg1 * 0x1C, s32 *, 4));
        func_02087bec(&file);
        if (func_0208789c(&file, name) != 0) {
            size   = file.startPosition - file.unk_20;
            result = func_020038a8(arg0, size);
            func_02087740(&file, result, size);
            func_02087854(&file);
            result = (u8 *) func_02077eb0(result, 0);
        }
    }
    return (s32) result;
}
