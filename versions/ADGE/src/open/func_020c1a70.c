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
extern void *data_02156ec0;
void func_0206f6c4(void);
void func_020bed10(s32);
void func_020bed24(s32);
void func_020becfc(s32);
s32 func_020bf090(void);
void func_020c1388(M2C_UNK);
void func_020c16b0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020c136c(void);
s32 func_020b29bc(s32);
s32 func_01ffdb08(s16);
void func_020b31c4(void *, s32);
void func_020ba16c(s32, s32, void *, s32, s32, s32);
s32 func_020a7e48(void);
s8 *func_020a5fcc(void);
void func_020b43d0(void *, s32 *, s32, s32);
void func_020ba364(s32, s32);
s32 func_02061d7c(void);
s32 func_020a7d98(void);
void func_020a7dac(s32);
void func_020a7d84(s32);
s32 func_020a7df4(void);
s32 func_020a7e04(void);
void func_020a7de0(s32);
void func_020b95d0(s32, s32, s32, s32);
void func_020b95c4(s32);
void func_020a7d20(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0202755c(M2C_UNK, M2C_UNK);
s32 func_020681f8(M2C_UNK, M2C_UNK);
void func_02067690();
void func_01ff810c();
void func_020c1a70(void) {
    s32 i;

    func_0206f6c4();
    for (i = 0; i < 0x10; i++) {
        data_02156ecc[i] = 0;
    }
    ((Obj *) data_02156ec0)->unk_10c = 0;
    ((Obj *) data_02156ec0)->unk_110 = 0;
    ((Obj *) data_02156ec0)->unk_124 = 0;
    ((Obj *) data_02156ec0)->unk_128 = 0;
    func_020bed10((s32) func_020c1388);
    func_020bed24((s32) func_020c16b0);
    func_020becfc((s32) func_020c136c);
    M2C_FIELD((s8 *) data_02156ec0 + 0x100, u16 *, 0x2C) = 0;
    func_020bf090();
}
