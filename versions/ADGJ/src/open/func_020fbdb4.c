#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 startPosition;
    u8 unk_28[0x1C];
} FS_FileL;

void func_0208e568(void *dst, s32 size, const void *fmt, s32 value);
void func_020c6ab8(void *file);
s32 func_020c6768(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_020c660c(void *file, void *dst, s32 size);
void func_020c6720(void *file);
s32 func_020a8c00(void *p, s32 arg1);

s32 func_020fbdb4(s32 arg0, s32 arg1) {
    char name[0x80];
    FS_FileL file;
    u8 *result;
    u32 size;

    func_0208e568(name, 0x80, data_02143828, M2C_FIELD(data_0212b400 + arg1 * 0x18, s32 *, 0));
    result = 0;
    func_020c6ab8(&file);
    if (func_020c6768(&file, name) != 0) {
        size   = file.startPosition - file.unk_20;
        result = func_02003844(arg0, size);
        func_020c660c(&file, result, size);
        func_020c6720(&file);
        result = (u8 *) func_020a8c00(result, 0);
    }
    return (s32) result;
}
