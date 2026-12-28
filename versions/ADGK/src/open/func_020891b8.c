#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_20;
    u32 unk_24;
} Obj;
void func_02083b9c(void *file);
s32 func_0208384c(void *file, const void *name);
u8 *func_020869ec(s32 arg0, s32 size);
void func_020836c8(void *file, void *dst, s32 size);
void func_02083804(void *file);
s32 func_02089ce0(s32 arg0);
void *func_02089cac(s32 arg0);
void func_02067fe0(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020043c4(M2C_UNK, M2C_UNK);
void func_020cec3c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0209196c(M2C_UNK);
void func_02078060(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020891b8(s32 arg0, const char *arg1, const char *arg2) {
    u8 file[0x4c];
    u8 *buf;
    s32 size;

    if (data_0215a7a8 != 0) {
        return;
    }
    func_02083b9c(file);
    func_0208384c(file, arg1);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_020869ec(arg0, size);
    func_020836c8(file, buf, size);
    func_02083804(file);
    data_0215a7a8 = func_02089ce0((s32) buf);
    func_0208384c(file, arg2);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_020869ec(arg0, size);
    func_020836c8(file, buf, size);
    func_02083804(file);
    data_0215a7a4 = (s32) func_02089cac((s32) buf);
}
