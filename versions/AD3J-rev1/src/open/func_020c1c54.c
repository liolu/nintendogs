#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0205e950(void *dst, s32 size, const void *fmt, s32 value);
void func_0208ba94(void *file);
s32 func_0208b744(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_0208b5e8(void *file, void *dst, s32 size);
void func_0208b6fc(void *file);
s32 func_02078f8c(void *p, s32 arg1);

s32 func_020c1c54(s32 arg0, s32 arg1) {
    char name[0x80];
    FS_FileL file;
    u8 *result;
    u32 size;

    func_0205e950(name, 0x80, data_021414e4, M2C_FIELD(data_02129280 + arg1 * 0x18, s32 *, 0));
    result = 0;
    func_0208ba94(&file);
    if (func_0208b744(&file, name) != 0) {
        size   = file.startPosition - file.unk_20;
        result = func_02003844(arg0, size);
        func_0208b5e8(&file, result, size);
        func_0208b6fc(&file);
        result = (u8 *) func_02078f8c(result, 0);
    }
    return (s32) result;
}
