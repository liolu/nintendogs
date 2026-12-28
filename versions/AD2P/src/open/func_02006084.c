#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
    u32 unk_24;
} Obj;
void func_020888d8(void *file);
s32 func_02088588(void *file, const void *name);
u8 *func_020038b8(s32 arg0, s32 size);
void func_02088404(void *file, void *dst, s32 size);
void func_02088540(void *file);
s32 func_02006bac(s32 arg0);
void *func_02006b78(s32 arg0);
void func_0206cfac(M2C_UNK, void *, M2C_UNK);
#pragma opt_strength_reduction off
s32 func_020092f4(M2C_UNK, M2C_UNK);
void func_020cdbe0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
M2C_UNK func_020908f0(M2C_UNK);
void func_0207cfb8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02006084(s32 arg0, const char *arg1, const char *arg2) {
    u8 file[0x44];
    u8 *buf;
    s32 size;

    if (data_0214e85c != 0) {
        return;
    }
    func_020888d8(file);
    func_02088588(file, arg1);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_020038b8(arg0, size);
    func_02088404(file, buf, size);
    func_02088540(file);
    data_0214e85c = func_02006bac((s32) buf);
    func_02088588(file, arg2);
    size = ((Obj *) file)->unk_24 - ((Obj *) file)->unk_20;
    buf  = func_020038b8(arg0, size);
    func_02088404(file, buf, size);
    func_02088540(file);
    data_0214e858 = (s32) func_02006b78((s32) buf);
}
