#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u16 unk_08;
    u8 unk_0a[0x2];
    u8 *unk_0c;
    u8 *unk_10;
    void *unk_14;
    void *unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x54];
    u8 *unk_74;
    u8 unk_78[0x34];
    s32 unk_ac;
    u8 unk_b0[0x13c];
    s32 unk_1ec;
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x8];
    void *unk_204;
    u8 unk_208[0xc];
    void *unk_214;
} Obj;
extern void func_02117eb4(void);
extern void func_021178b0(void);
extern void func_02117f10(void);
extern void func_0211789c(void);
extern u8 *func_020038a8(s32, s32);
extern void func_0205ece8(void *, s32, const void *, s32);
extern void *func_0207e0d0(void *);
extern void *func_02078714(void *, s32);
extern void func_020ca9b8(s32, s32, s32);
extern s32 func_0207837c(void *, const void *);
extern void func_020ca7f0(s32, s32, s32);
extern void func_020c95fc(s32, s32);
typedef struct {
    u8 unk_00[0x24];
} Blk;
void func_0211800c(Obj *arg0, s32 arg1) {
    Unk1 *p;
    u8 buf[0x40];
    s16 a;
    s16 b;

    arg0->unk_1f4 = (void *) func_02117eb4;
    arg0->unk_1f8 = (void *) func_021178b0;
    arg0->unk_1f0 = (void *) func_02117f10;
    arg0->unk_204 = (void *) func_0211789c;
    arg0->unk_214 = func_020038a8(arg1, 0x1C);
    p             = (Unk1 *) ((u8 *) arg0->unk_214);
    if ((u8 *) p != 0) {
        func_0205ece8(buf, 0x40, data_0214a318, arg0->unk_1ec);
        p->unk_14 = func_02078714(func_0207e0d0(buf), 0);
        func_0205ece8(buf, 0x40, data_0214a32c, arg0->unk_1ec);
        p->unk_18 = func_02078714(func_0207e0d0(buf), 0);
        func_020ca9b8((s32) arg0, arg1, 3);
        a = (s16) (func_0207837c(M2C_FIELD(arg0->unk_1c, u8 **, 8) + 0x40, data_021317dc) + 0);
        func_020ca7f0((s32) arg0, 1, a);
        b = (s16) (func_0207837c(M2C_FIELD(arg0->unk_1c, u8 **, 8) + 0x40, data_021317ec) + 0);
        func_020ca7f0((s32) arg0, 2, b);
        func_020c95fc((s32) arg0->unk_74 + 0x24, (s32) p->unk_14);
        func_020c95fc((s32) arg0->unk_74 + 0x48, (s32) p->unk_18);
        p->unk_0c                        = (u8 *) ((Blk *) arg0->unk_74 + 1) + 0x14;
        p->unk_10                        = (u8 *) ((Blk *) arg0->unk_74 + 2) + 0x14;
        M2C_FIELD(p->unk_0c, s32 *, 0xC) = 0;
        M2C_FIELD(p->unk_10, s32 *, 0xC) = 0;
        M2C_FIELD(p->unk_0c, s32 *, 8)   = 0;
        M2C_FIELD(p->unk_10, s32 *, 8)   = 0;
        p->unk_00                        = 0;
        p->unk_04                        = 0;
        p->unk_08                        = 0;
    }
    arg0->unk_ac = 0;
}
