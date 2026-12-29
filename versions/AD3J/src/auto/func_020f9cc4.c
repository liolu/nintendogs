/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x3c];
    s32 unk_44;
    s32 unk_48;
} Obj;

M2C_UNK func_020ef630(M2C_UNK, M2C_UNK);
void func_020f309c(s32, s32, s32);
void func_020f374c(s32, s32);
void func_020f37a8(M2C_UNK, M2C_UNK);
void func_020f3964(s32, s32);
void func_020f3998(M2C_UNK, M2C_UNK);
void func_020f82d8(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
void func_020f9df4(void);

void func_020f9cc4(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
    temp_r5      = func_020ef630(9, (s32) &data_02143228);
    temp_r7      = func_020ef630(9, (s32) &data_0214323c);
    temp_r6      = func_020ef630(9, (s32) &data_02143250);
    temp_r5_2    = func_020ef630(9, (s32) &data_02143264);
    func_020f3964(0, temp_r5);
    func_020f3998(0, temp_r7);
    func_020f37a8(0, temp_r6);
    func_020f374c(0, temp_r5_2);
    func_020f82d8((s32) arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    M2C_FIELD((s32) arg0, void (**)(), 0x34) = func_020f9df4;
    func_020f309c(0, 0, 0);
    func_020f309c(0, 3, 0);
    func_020f309c(0, 1, 0);
    func_020f309c(0, 2, 0);
}
