#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 unk_24;
} Obj;
void func_020c6ab8(void *file);
s32 func_020c6768(void *file, const void *name);
u8 *func_02003844(s32 arg0, s32 size);
void func_020c660c(void *file, void *dst, s32 size);
void func_020c6720(void *file);
s32 func_02006b38(s32 arg0);
void *func_02006b04(s32 arg0);
void func_0209dbd4(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_02012bf8(M2C_UNK, M2C_UNK);
void func_0207c7f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02100308(M2C_UNK);
void func_020acd54(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02006010(s32 arg0, const char *arg1, const char *arg2) {
    u8 file[0x44];
    u8 *buf;
    s32 size;

    if (data_0214979c != 0) {
        return;
    }
    func_020c6ab8(file);
    func_020c6768(file, arg1);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_02003844(arg0, size);
    func_020c660c(file, buf, size);
    func_020c6720(file);
    data_0214979c = func_02006b38((s32) buf);
    func_020c6768(file, arg2);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_02003844(arg0, size);
    func_020c660c(file, buf, size);
    func_020c6720(file);
    data_02149798 = (s32) func_02006b04((s32) buf);
}
