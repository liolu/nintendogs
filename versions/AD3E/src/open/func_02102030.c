#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
} Obj;
void func_020ed280(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_01ffdb08(s32);
void *func_020038a8(s32 arg0, s32 arg1);
void func_02114e70(s32 arg0);
void func_02114684(void *arg0);
void func_02114d44(void);
void func_021156e0(void);
void func_02102030(u16 arg0, u16 arg1, u16 arg2) {
    Obj *p = (Obj *) ((u8 *) data_02159eb4 + 0xC840);

    p->unk_04 = 3;
    p->unk_08 = arg0;
    p->unk_0a = arg1;
    p->unk_0c = arg2;
    func_020ed280(2, 8, 1);
}
