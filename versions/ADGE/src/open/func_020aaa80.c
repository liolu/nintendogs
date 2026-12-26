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
extern void func_020a7924(s32, s32);
extern s32 func_020038a8(s32, s32);
extern void func_020bd108(s32, s32, s32, s32);
extern s32 func_0207837c(s32, const void *);
extern void func_020ca7d8(s32, s16, void *);
extern void func_020aa940(void);
extern void func_020a9ae4(void);
extern void func_020aaa7c(void);
extern void func_020a9a88(void);
extern void func_020ab154(void);
extern void func_020aadf8(void);
extern void func_020aad04(void);
extern void func_020aac10(void);
extern void func_020aaee8(void);
void func_020aaa80(Obj *arg0, s32 arg1) {
    Unk1 *p;

    func_020a7924((s32) arg0, 0x30);
    arg0->unk_1f4 = (void *) func_020aa940;
    arg0->unk_1f8 = (void *) func_020a9ae4;
    arg0->unk_1f0 = (void *) func_020aaa7c;
    arg0->unk_1fc = (void *) func_020a9a88;
    arg0->unk_124   = 0x333;
    arg0->unk_128   = 0x800;
    arg0->unk_12c   = 3;
    arg0->unk_214   = func_020038a8(arg1, 0xB0);
    p                               = (Unk1 *) (arg0->unk_214);
    func_020bd108((s32) p, arg1, 4, 0xB33);
    p->unk_1c = 0;
    func_020ca7d8((s32) arg0, (s16) func_0207837c(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_0212bf80),
                  (void *) func_020ab154);
    func_020ca7d8((s32) arg0, (s16) func_0207837c(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_0212bf90),
                  (void *) func_020aadf8);
    func_020ca7d8((s32) arg0, (s16) func_0207837c(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_0212bf70),
                  (void *) func_020aad04);
    func_020ca7d8((s32) arg0, (s16) func_0207837c(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_0212bfa0),
                  (void *) func_020aac10);
    func_020ca7d8((s32) arg0, (s16) func_0207837c(M2C_FIELD(arg0->unk_1c, s32 *, 8) + 0x40, data_0212bfb0),
                  (void *) func_020aaee8);
}
