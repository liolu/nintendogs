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
extern void func_020bdd1c(s32, s32);
extern s32 func_020038b8(s32, s32);
extern void func_020d3500(s32, s32, s32, s32);
extern s32 func_02078224(s32, const void *);
extern void func_0208f86c(s32, s16, void *);
extern void func_020c0d38(void);
extern void func_020bfedc(void);
extern void func_020c0e74(void);
extern void func_020bfe80(void);
extern void func_020c154c(void);
extern void func_020c11f0(void);
extern void func_020c10fc(void);
extern void func_020c1008(void);
extern void func_020c12e0(void);
void func_020c0e78(Obj *arg0, s32 arg1) {
    Unk1 *p;

    func_020bdd1c((s32) arg0, 0x30);
    arg0->unk_1f4 = (void *) func_020c0d38;
    arg0->unk_1f8 = (void *) func_020bfedc;
    arg0->unk_1f0 = (void *) func_020c0e74;
    arg0->unk_1fc = (void *) func_020bfe80;
    arg0->unk_124 = 0x333;
    arg0->unk_128 = 0x800;
    arg0->unk_12c = 3;
    arg0->unk_214 = func_020038b8(arg1, 0xB0);
    p             = (Unk1 *) (arg0->unk_214);
    func_020d3500((s32) p, arg1, 4, 0xB33);
    p->unk_1c = 0;
    func_0208f86c((s32) arg0, (s16) func_02078224(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132764),
                  (void *) func_020c154c);
    func_0208f86c((s32) arg0, (s16) func_02078224(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132774),
                  (void *) func_020c11f0);
    func_0208f86c((s32) arg0, (s16) func_02078224(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132754),
                  (void *) func_020c10fc);
    func_0208f86c((s32) arg0, (s16) func_02078224(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132784),
                  (void *) func_020c1008);
    func_0208f86c((s32) arg0, (s16) func_02078224(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02132794),
                  (void *) func_020c12e0);
}
