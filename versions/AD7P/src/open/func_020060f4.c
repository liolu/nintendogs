#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_20;
    u32 unk_24;
} Obj;
void func_02088ad4(void *file);
s32 func_02088784(void *file, const void *name);
u8 *func_02003928(s32 arg0, s32 size);
void func_02088600(void *file, void *dst, s32 size);
void func_0208873c(void *file);
s32 func_02006c1c(s32 arg0);
void *func_02006be8(s32 arg0);
void func_0206cf80(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_02009364(M2C_UNK, M2C_UNK);
void func_020cde80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_02090a8c(M2C_UNK);
void func_0207d000(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020060f4(s32 arg0, const char *arg1, const char *arg2) {
    u8 file[0x4c];
    u8 *buf;
    s32 size;

    if (data_0214f160 != 0) {
        return;
    }
    func_02088ad4(file);
    func_02088784(file, arg1);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_02003928(arg0, size);
    func_02088600(file, buf, size);
    func_0208873c(file);
    data_0214f160 = func_02006c1c((s32) buf);
    func_02088784(file, arg2);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_02003928(arg0, size);
    func_02088600(file, buf, size);
    func_0208873c(file);
    data_0214f15c = (s32) func_02006be8((s32) buf);
}
