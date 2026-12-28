#include "m2c.h"

extern s32 data_0213bf14;
extern s32 data_0213bf10;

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
M2C_UNK func_020755f0(void *, s32, void *, void *, s32, M2C_UNK *, s32, M2C_UNK *, M2C_UNK *, M2C_UNK *);
s32 func_02077454(u16, s32);
M2C_UNK func_02077dd8(void *, s32, s32, s32, s32, s32, s32);
void func_01ff832c(M2C_UNK, void *, void *, void *);
s32 func_0206a938(void);
M2C_UNK func_0200a810(void *, M2C_UNK);
s32 func_0200a1b8(void *);
extern M2C_UNK func_02089c20;
extern M2C_UNK func_02089c2c;
extern M2C_UNK func_02089c48;
extern M2C_UNK func_02089c7c;
extern void *data_021554c8;
extern void *data_0214b68c;
void func_02089a78(Obj *arg0) {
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
    func_02077dd8(arg0, q->unk_48, q->unk_4c, q->unk_50, q->unk_54, q->unk_58, 4);
    func_020755f0(arg0, arg0->unk_f8, (u8 *) arg0 + 0xFC, (u8 *) arg0 + 0x108, func_02077454(arg0->unk_a0, arg0->unk_f8),
                  &func_02089c7c, 0, &func_02089c48, &func_02089c2c, &func_02089c20);
    val    = data_0213bf14;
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
    func_01ff832c(-data_0213bf10, &vec[3], (void *) ((u8 *) (u8 *) arg0 + 0xBC), (void *) ((u8 *) (u8 *) arg0 + 0xBC));
    if ((((Unk3 *) data_021554c8)->unk_84 & 1) && (((Unk4 *) data_0214b68c)->unk_24 == 0) && (arg0->unk_8a == 3) &&
        (func_0206a938() != 0)) {
        return;
    }
    if (p->unk_04 != 0) {
        return;
    }
    p7c         = (Unk6 *) (arg0->unk_7c);
    p74         = (Unk5 *) (arg0->unk_74);
    p74->unk_20 = 0;
    p7c->unk_0c = 0;
    func_0200a810((u8 *) (u8 *) arg0 + 0x190, 8);
    p->unk_04 = 1;
    func_0200a1b8((u8 *) (u8 *) arg0 + 0x190);
}
