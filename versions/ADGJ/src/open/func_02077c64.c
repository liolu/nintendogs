#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    s32 unk_b0;
    s32 unk_b4;
    s32 unk_b8;
} Unk2;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u8 unk_20[0x64];
    u16 unk_84;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

s32 func_0204dfbc(s32);
void func_0206dbd4(s32, Vec *, s32);
void func_020cdcec(s32, void *, Vec *);
void func_0206daf4(s32, void *);
void func_0206f24c(s32, void *, M2C_UNK, M2C_UNK, M2C_UNK, void *);
void func_02075530(s32);
s32 func_02099048(void *);
void func_0200a790(s32, s32, s32);
void func_0204de74(void);

void func_02077c64(Unk2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Vec v;
    Vec t;
    s32 handle;

    handle = func_0204dfbc(0);
    func_0206dbd4((s32) arg0, &t, arg7);
    func_020cdcec(handle, (u8 *) (u8 *) arg0 + 0xBC, &t);
    func_0206daf4((s32) arg0, (u8 *) (u8 *) arg0 + 0xC8);
    if ((((Obj *) data_021554c8)->unk_84 & 1) && ((Unk1 *) data_0214b68c)->unk_24 == 0) {
        return;
    }
    func_0206f24c(handle, (u8 *) (u8 *) arg0 + 0xBC, arg1, arg2, arg3, (u8 *) (u8 *) arg0 + 0xB0);
    v = *(Vec *) ((u8 *) ((Obj *) data_021554c8)->unk_1c + 0x48);
    arg0->unk_b0 += (s32) (((s64) v.x * arg4 + 0x800) >> 12);
    arg0->unk_b8 += (s32) (((s64) v.z * arg4 + 0x800) >> 12);
    if (arg0->unk_b4 > arg5) {
        arg0->unk_b4 = arg5;
    }
    if (arg0->unk_b4 < -arg5) {
        arg0->unk_b4 = -arg5;
    }
    func_02075530((s32) arg0);
    if (arg6 >= 0) {
        func_0200a790((s32) (u8 *) arg0 + 0x190, arg6, func_02099048((u8 *) (u8 *) arg0 + 0xB0));
    }
    func_0204de74();
}
