#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 unk_24;
} Obj;
void func_02087bec(void *file);
s32 func_0208789c(void *file, const void *name);
u8 *func_020038a8(s32 arg0, s32 size);
void func_02087740(void *file, void *dst, s32 size);
void func_02087854(void *file);
s32 func_02006b9c(s32 arg0);
void *func_02006b68(s32 arg0);
void func_0206c218(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020092e4(M2C_UNK, M2C_UNK);
void func_02114778(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_0208e170(M2C_UNK);
void func_0207c234(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02006074(s32 arg0, const char *arg1, const char *arg2) {
    u8 file[0x44];
    u8 *buf;
    s32 size;

    if (data_0214addc != 0) {
        return;
    }
    func_02087bec(file);
    func_0208789c(file, arg1);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_020038a8(arg0, size);
    func_02087740(file, buf, size);
    func_02087854(file);
    data_0214addc = func_02006b9c((s32) buf);
    func_0208789c(file, arg2);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_020038a8(arg0, size);
    func_02087740(file, buf, size);
    func_02087854(file);
    data_0214add8 = (s32) func_02006b68((s32) buf);
}
