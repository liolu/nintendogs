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
extern void func_020bede4(s32, s32);
extern s32 func_020869ec(s32, s32);
extern void func_020d45c8(s32, s32, s32, s32);
extern s32 func_02073974(s32, const void *);
extern void func_0209006c(s32, s16, void *);
extern void func_020c1e00(void);
extern void func_020c0fa4(void);
extern void func_020c1f3c(void);
extern void func_020c0f48(void);
extern void func_020c2614(void);
extern void func_020c22b8(void);
extern void func_020c21c4(void);
extern void func_020c20d0(void);
extern void func_020c23a8(void);
void func_020c1f40(Obj *arg0, s32 arg1) {
    Unk1 *p;

    func_020bede4((s32) arg0, 0x30);
    arg0->unk_1f4 = (void *) func_020c1e00;
    arg0->unk_1f8 = (void *) func_020c0fa4;
    arg0->unk_1f0 = (void *) func_020c1f3c;
    arg0->unk_1fc = (void *) func_020c0f48;
    arg0->unk_124 = 0x333;
    arg0->unk_128 = 0x800;
    arg0->unk_12c = 3;
    arg0->unk_214 = func_020869ec(arg1, 0xB0);
    p             = (Unk1 *) (arg0->unk_214);
    func_020d45c8((s32) p, arg1, 4, 0xB33);
    p->unk_1c = 0;
    func_0209006c((s32) arg0, (s16) func_02073974(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02134a60),
                  (void *) func_020c2614);
    func_0209006c((s32) arg0, (s16) func_02073974(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02134a70),
                  (void *) func_020c22b8);
    func_0209006c((s32) arg0, (s16) func_02073974(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02134a50),
                  (void *) func_020c21c4);
    func_0209006c((s32) arg0, (s16) func_02073974(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02134a80),
                  (void *) func_020c20d0);
    func_0209006c((s32) arg0, (s16) func_02073974(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_02134a90),
                  (void *) func_020c23a8);
}
