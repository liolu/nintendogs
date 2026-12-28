#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x104];
    s32 unk_124;
    s32 unk_128;
    s32 unk_12c;
    u8 unk_130[0xc0];
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    void *unk_1fc;
    u8 unk_200[0x14];
    s32 unk_214;
} Obj;
extern void func_02107c9c(s32, s32);
extern s32 func_02003844(s32, s32);
extern void func_0211c984(s32, s32, s32, s32);
extern s32 func_02078bf4(s32, const void *);
extern void func_020c51d0(s32, s16, void *);
extern void func_0210acb8(void);
extern void func_02109e5c(void);
extern void func_0210adf4(void);
extern void func_02109e00(void);
extern void func_0210b4cc(void);
extern void func_0210b170(void);
extern void func_0210b07c(void);
extern void func_0210af88(void);
extern void func_0210b260(void);
void func_0210adf8(Obj *arg0, s32 arg1) {
    Unk1 *p;

    func_02107c9c((s32) arg0, 0x30);
    arg0->unk_1f4 = (void *) func_0210acb8;
    arg0->unk_1f8 = (void *) func_02109e5c;
    arg0->unk_1f0 = (void *) func_0210adf4;
    arg0->unk_1fc = (void *) func_02109e00;
    arg0->unk_124 = 0x333;
    arg0->unk_128 = 0x800;
    arg0->unk_12c = 3;
    arg0->unk_214 = func_02003844(arg1, 0xB0);
    p             = (Unk1 *) (arg0->unk_214);
    func_0211c984((s32) p, arg1, 4, 0xB33);
    p->unk_1c = 0;
    func_020c51d0((s32) arg0, (s16) func_02078bf4(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_021331f4),
                  (void *) func_0210b4cc);
    func_020c51d0((s32) arg0, (s16) func_02078bf4(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02133204),
                  (void *) func_0210b170);
    func_020c51d0((s32) arg0, (s16) func_02078bf4(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_021331e4),
                  (void *) func_0210b07c);
    func_020c51d0((s32) arg0, (s16) func_02078bf4(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02133214),
                  (void *) func_0210af88);
    func_020c51d0((s32) arg0, (s16) func_02078bf4(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02133224),
                  (void *) func_0210b260);
}
