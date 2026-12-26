/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    s16 unk_02;
    s32 unk_04;
} Unk4;

typedef struct {
    s32 unk_00;
    void *unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x8];
    s32 unk_3c;
} Obj;

s32 func_02002e48();
M2C_UNK func_02002e50();
s32 *func_020038a8(s32, M2C_UNK);
M2C_UNK func_020042d8(s32);
M2C_UNK func_020058f0();
M2C_UNK func_02005f74();
M2C_UNK func_02006018();
M2C_UNK func_020066f0(M2C_UNK, M2C_UNK *);
M2C_UNK func_020068b0(s32, M2C_UNK);
M2C_UNK func_020068b4(s32, s16 *);
M2C_UNK func_02006a20(void *, void *);
void *func_02006cb4(s32, M2C_UNK);
M2C_UNK func_020075b8(s32);
M2C_UNK func_0206823c(void *, void *, void *);
M2C_UNK func_0206cbf8(s32, s32, s32);
s32 func_020c90bc(s32, M2C_UNK *);
M2C_UNK func_020c9154(M2C_UNK *);
M2C_UNK func_020c9304(s32);
M2C_UNK func_020ca2ec();
void *func_020ca604();
M2C_UNK func_020d44f4();
M2C_UNK func_ov007_0215d5f8(s32);
s32 func_ov007_0215d954(s32);
M2C_UNK func_ov007_0215de54(s32);
extern s32 *data_ov007_0215e8cc;
extern M2C_UNK func_02006890;

void func_ov007_0215d790(void) {
    u32 sp8[4];
    s16 sp[2];
    volatile s32 sp4;
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    Obj *temp_r0_3;
    Unk1 *temp_r0_4;
    void *temp_r0_5;
    Unk2 *temp_r1;
    Unk4 *temp_r4_3;

    func_02002e50();
    temp_r0 = func_02002e48();
    temp_r5 = temp_r0;
    sp[0]   = 0xFF;
    sp[1]   = 0;
    func_020068b4(temp_r0, sp);
    func_020068b0(temp_r5, 4);
    func_020066f0(0, &func_02006890);
    func_ov007_0215d5f8(temp_r5);
    temp_r4             = func_ov007_0215d954(temp_r5);
    temp_r0_2           = func_020038a8(temp_r5, 8);
    *temp_r0_2          = 0;
    data_ov007_0215e8cc = temp_r0_2;
    func_020042d8(temp_r4);
    *(u16 *) 0x04000304 |= 0x8000;
    func_020c9304(temp_r5);
    func_020ca2ec();
    func_020c9154((void *) sp8);
    temp_r4_2                         = func_020c90bc(temp_r5, (void *) sp8);
    temp_r0_3                         = (Obj *) func_020ca604();
    temp_r0_4                         = (Unk1 *) ((u8 *) temp_r0_3 + 0x3C);
    temp_r0_3->unk_3c = 0;
    temp_r0_4->unk_04    = 0x400;
    temp_r0_4->unk_08    = 0;
    temp_r0_3->unk_30 = 0;
    temp_r1                           = (Unk2 *) ((u8 *) temp_r0_3 + 0x30);
    temp_r1->unk_04      = 0x3000;
    temp_r1->unk_08      = 0x7000;
    func_0206823c(temp_r0_4, temp_r1, (u8 *) temp_r0_3 + 0x48);
    temp_r0_5 = (u8 *) temp_r0_3 + 0x48;
    func_02006a20(temp_r0_5, temp_r0_5);
    ((Unk3 *) data_ov007_0215e8cc)->unk_00 = temp_r4_2;
    func_020d44f4();
    ((Unk3 *) data_ov007_0215e8cc)->unk_04 = func_02006cb4(temp_r5, 0x80);
    temp_r4_3                                  = (Unk4 *) (((Unk3 *) data_ov007_0215e8cc)->unk_04);
    temp_r4_3->unk_02             = 0;
    sp4                                        = 0xC0;
    func_0206cbf8(sp4, temp_r4_3->unk_04, temp_r4_3->unk_00 * 8);
    func_020075b8(temp_r5);
    func_ov007_0215de54(temp_r5);
    *(s32 *) 0x04000000 |= 0x200;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 0x400;
    *(u16 *) 0x0400000A &= ~3;
    *(u16 *) 0x0400000A &= ~0x40;
    func_02006018();
    func_02005f74();
    func_020058f0();
}
