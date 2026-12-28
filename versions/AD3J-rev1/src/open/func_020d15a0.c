#include "m2c.h"

#include "globals.h"

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    s32 unk_08;
    u8 unk_0c[0x94];
    s32 unk_a0;
    s32 unk_a4;
    s32 unk_a8;
    s32 unk_ac;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x54];
    s32 unk_74;
    u8 unk_78[0x174];
    s32 unk_1ec;
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    u8 unk_1fc[0x18];
    void *unk_214;
} Obj;
extern void func_02107c9c(s32, s32);
extern u8 *func_02003844(s32, s32);
extern void *func_020def98(s32);
extern void func_0205e950(void *, s32, const void *, s32);
extern void *func_0207e718(void *);
extern void *func_02078f8c(void *, s32);
extern void func_020c53b0(s32, s32, s32);
extern s32 func_02078bf4(s32, const void *);
extern void func_020c51e8(s32, s32, s32);
extern void func_020c3ff4(s32, s32);
extern void func_020deef4(s32, s32);
extern void func_020d136c(void);
extern void func_020d07ec(void);
extern void func_020d1594(void);
typedef struct {
    u8 unk_00[0x24];
} Blk;
void func_020d15a0(Obj *arg0, s32 arg1) {
    u8 buf[0x40];
    Unk1 *p;

    func_02107c9c((s32) arg0, 0x4B);
    arg0->unk_1f4 = (void *) func_020d136c;
    arg0->unk_1f8 = (void *) func_020d07ec;
    arg0->unk_1f0 = (void *) func_020d1594;

    arg0->unk_214 = func_02003844(arg1, 0xB0);
    p             = (Unk1 *) (arg0->unk_214);
    p->unk_00     = func_020def98(0x20);

    func_0205e950(buf, 0x40, data_0214477c, arg0->unk_1ec);
    p->unk_a8 = (s32) func_02078f8c(func_0207e718(buf), 0);
    func_0205e950(buf, 0x40, data_02144790, arg0->unk_1ec);
    p->unk_ac = (s32) func_02078f8c(func_0207e718(buf), 0);

    func_020c53b0((s32) arg0, arg1, 2);
    func_020c51e8((s32) arg0, 1, (s16) func_02078bf4(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_0212da8c));

    func_020c3ff4(arg0->unk_74, p->unk_a8);
    func_020c3ff4(arg0->unk_74 + 0x24, p->unk_ac);

    p->unk_a0 = arg0->unk_74 + 0x14;
    p->unk_a4 = (s32) ((u8 *) ((Blk *) (u8 *) arg0->unk_74 + 1) + 0x14);
    p->unk_08 = M2C_FIELD(p->unk_a4, s16 *, 4) << 12;

    func_020deef4(0x20, (s32) arg0);
}
