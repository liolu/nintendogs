#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
} Obj;
void func_0206fa80(void);
void func_020aa05c(s32);
void func_020aa070(s32);
void func_020aa048(s32);
s32 func_020aa3dc(void);
void func_020ac774(M2C_UNK);
void func_020aca9c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ac758(void);
s32 func_0209dd18(s32);
s32 func_01ffdb08(s16);
void func_0209e520(void *, s32);
void func_020a54c8(s32, s32, void *, s32, s32, s32);
s32 func_020931a4(void);
s8 *func_02091328(void);
void func_0209f72c(void *, s32 *, s32, s32);
void func_020a56c0(s32, s32);
s32 func_020621d4(void);
s32 func_020930f4(void);
void func_02093108(s32);
void func_020930e0(s32);
s32 func_02093150(void);
s32 func_02093160(void);
void func_0209313c(s32);
void func_020a492c(s32, s32, s32, s32);
void func_020a4920(s32);
void func_0209307c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020275dc(M2C_UNK, M2C_UNK);
s32 func_020685b4(M2C_UNK, M2C_UNK);
void func_02067a4c();
void func_01ff810c();
void func_020ace5c(void) {
    s32 i;

    func_0206fa80();
    for (i = 0; i < 0x10; i++) {
        data_021588ac[i] = 0;
    }
    ((Obj *) data_021588a0)->unk_10c = 0;
    ((Obj *) data_021588a0)->unk_110 = 0;
    ((Obj *) data_021588a0)->unk_124 = 0;
    ((Obj *) data_021588a0)->unk_128 = 0;
    func_020aa05c((s32) func_020ac774);
    func_020aa070((s32) func_020aca9c);
    func_020aa048((s32) func_020ac758);
    M2C_FIELD((s8 *) data_021588a0 + 0x100, u16 *, 0x2C) = 0;
    func_020aa3dc();
}
