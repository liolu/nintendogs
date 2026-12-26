#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk6;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk5;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk4;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk3;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
} Unk2;

typedef struct {
    void *unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x74];
    void *unk_74;
    u8 unk_78[0x4];
    void *unk_7c;
    u8 unk_80[0xa];
    s16 unk_8a;
    u8 unk_8c[0x14];
    u16 unk_a0;
    u8 unk_a2[0x32];
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0xc];
    s32 unk_f8;
    u8 unk_fc[0x118];
    void *unk_214;
} Obj;
M2C_UNK func_020aff08(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_020b1d6c(u16, s32);
M2C_UNK func_020b26f0(void *, s32, s32, s32, s32, s32, s32);
void func_01ff832c(M2C_UNK, void *, void *, void *);
s32 func_02099660(void);
M2C_UNK func_0208b9c8(void *, M2C_UNK);
s32 func_0208b340(void *);
extern M2C_UNK func_020c48c4;
extern M2C_UNK func_020c48d0;
extern M2C_UNK func_020c48ec;
extern M2C_UNK func_020c4920;
extern void *data_0215a064;
extern void *data_021555f8;
void func_020c471c(Obj *arg0) {
    Unk1 *p;
    Unk2 *q;
    Unk5 *p74;
    Unk6 *p7c;
    M2C_UNK vec[6];
    M2C_UNK val;
    M2C_UNK a0;
    M2C_UNK a1;
    M2C_UNK a2;

    p = (Unk1 *) (arg0->unk_214);
    q = (Unk2 *) (p->unk_00);
    func_020b26f0(arg0, q->unk_48, q->unk_4c, q->unk_50,
                  q->unk_54, q->unk_58, 4);
    func_020aff08(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108,
                  func_020b1d6c(arg0->unk_a0, arg0->unk_f8), &func_020c4920, 0, &func_020c48ec,
                  &func_020c48d0, &func_020c48c4);
    val    = data_02140c18;
    a2     = arg0->unk_dc;
    a1     = arg0->unk_d8;
    a0     = arg0->unk_d4;
    vec[0] = a0;
    vec[1] = a1;
    vec[2] = a2;
    a2     = arg0->unk_e8;
    a1     = arg0->unk_e4;
    a0     = arg0->unk_e0;
    vec[3] = a0;
    vec[4] = a1;
    vec[5] = a2;
    func_01ff832c(-val, vec, (void *) ((u8 *) (u8 *) arg0 + 0xBC), (void *) ((u8 *) (u8 *) arg0 + 0xBC));
    func_01ff832c(-data_02140c14, &vec[3], (void *) ((u8 *) (u8 *) arg0 + 0xBC), (void *) ((u8 *) (u8 *) arg0 + 0xBC));
    if ((((Unk3 *) data_0215a064)->unk_84 & 1) && (((Unk4 *) data_021555f8)->unk_24 == 0) &&
        (arg0->unk_8a == 3) && (func_02099660() != 0)) {
        return;
    }
    if (p->unk_04 != 0) {
        return;
    }
    p7c                         = (Unk6 *) (arg0->unk_7c);
    p74                         = (Unk5 *) (arg0->unk_74);
    p74->unk_20 = 0;
    p7c->unk_0c  = 0;
    func_0208b9c8((u8 *) (u8 *) arg0 + 0x190, 8);
    p->unk_04 = 1;
    func_0208b340((u8 *) (u8 *) arg0 + 0x190);
}
