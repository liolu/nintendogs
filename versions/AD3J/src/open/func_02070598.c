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
extern void func_0206d43c(s32, s32);
extern s32 func_02003844(s32, s32);
extern void func_020820ec(s32, s32, s32, s32);
extern s32 func_020a8868(s32, const void *);
extern void func_020ff32c(s32, s16, void *);
extern void func_02070458(void);
extern void func_0206f5fc(void);
extern void func_02070594(void);
extern void func_0206f5a0(void);
extern void func_02070c6c(void);
extern void func_02070910(void);
extern void func_0207081c(void);
extern void func_02070728(void);
extern void func_02070a00(void);
void func_02070598(Obj *arg0, s32 arg1) {
    Unk1 *p;

    func_0206d43c((s32) arg0, 0x30);
    arg0->unk_1f4 = (void *) func_02070458;
    arg0->unk_1f8 = (void *) func_0206f5fc;
    arg0->unk_1f0 = (void *) func_02070594;
    arg0->unk_1fc = (void *) func_0206f5a0;
    arg0->unk_124 = 0x333;
    arg0->unk_128 = 0x800;
    arg0->unk_12c = 3;
    arg0->unk_214 = func_02003844(arg1, 0xB0);
    p             = (Unk1 *) (arg0->unk_214);
    func_020820ec((s32) p, arg1, 4, 0xB33);
    p->unk_1c = 0;
    func_020ff32c((s32) arg0, (s16) func_020a8868(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02125f60),
                  (void *) func_02070c6c);
    func_020ff32c((s32) arg0, (s16) func_020a8868(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02125f70),
                  (void *) func_02070910);
    func_020ff32c((s32) arg0, (s16) func_020a8868(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02125f50),
                  (void *) func_0207081c);
    func_020ff32c((s32) arg0, (s16) func_020a8868(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02125f80),
                  (void *) func_02070728);
    func_020ff32c((s32) arg0, (s16) func_020a8868(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02125f90),
                  (void *) func_02070a00);
}
