#include "m2c.h"

typedef struct {
    u8 unk_00[0x56];
    s16 unk_56;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0xa0];
    s16 unk_a4;
    s16 unk_a6;
    s16 unk_a8;
} Obj;
extern void *data_0215a044;
extern void *data_0215a064;
extern s32 func_02114a1c(void);
extern void func_020e4558(s32);
extern void func_020e48a0(M2C_UNK, M2C_UNK);
void func_020e44cc(Obj *arg0) {
    Unk2 *p;

    arg0->unk_00    = 0;
    arg0->unk_a4 = (s16) (func_02114a1c() >> 12);
    p                            = (Unk2 *) (((Unk1 *) data_0215a044)->unk_04);
    arg0->unk_a6 = (s16) ((p->unk_02 + 0x3B) / 60);
    arg0->unk_a8 = (s16) ((Unk3 *) data_0215a064)->unk_56;
    func_020e48a0(0, (s32) arg0);
    func_020e4558((s32) arg0);
}
