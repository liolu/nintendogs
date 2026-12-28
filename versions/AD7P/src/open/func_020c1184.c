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
extern void func_020be028(s32, s32);
extern s32 func_02003928(s32, s32);
extern void func_020d380c(s32, s32, s32, s32);
extern s32 func_02078914(s32, const void *);
extern void func_0208f7c0(s32, s16, void *);
extern void func_020c1044(void);
extern void func_020c01e8(void);
extern void func_020c1180(void);
extern void func_020c018c(void);
extern void func_020c1858(void);
extern void func_020c14fc(void);
extern void func_020c1408(void);
extern void func_020c1314(void);
extern void func_020c15ec(void);
void func_020c1184(Obj *arg0, s32 arg1) {
    Unk1 *p;

    func_020be028((s32) arg0, 0x30);
    arg0->unk_1f4 = (void *) func_020c1044;
    arg0->unk_1f8 = (void *) func_020c01e8;
    arg0->unk_1f0 = (void *) func_020c1180;
    arg0->unk_1fc = (void *) func_020c018c;
    arg0->unk_124 = 0x333;
    arg0->unk_128 = 0x800;
    arg0->unk_12c = 3;
    arg0->unk_214 = func_02003928(arg1, 0xB0);
    p             = (Unk1 *) (arg0->unk_214);
    func_020d380c((s32) p, arg1, 4, 0xB33);
    p->unk_1c = 0;
    func_0208f7c0((s32) arg0, (s16) func_02078914(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132f94),
                  (void *) func_020c1858);
    func_0208f7c0((s32) arg0, (s16) func_02078914(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132fa4),
                  (void *) func_020c14fc);
    func_0208f7c0((s32) arg0, (s16) func_02078914(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132f84),
                  (void *) func_020c1408);
    func_0208f7c0((s32) arg0, (s16) func_02078914(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132fb4),
                  (void *) func_020c1314);
    func_0208f7c0((s32) arg0, (s16) func_02078914(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132fc4),
                  (void *) func_020c15ec);
}
