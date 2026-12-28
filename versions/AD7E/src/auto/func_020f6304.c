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

M2C_UNK func_020eb9b4(M2C_UNK, M2C_UNK);
void func_020ef63c(s32, s32, s32);
void func_020efce8(s32, s32);
void func_020efd44(M2C_UNK, M2C_UNK);
void func_020eff04(s32, s32);
void func_020eff38(M2C_UNK, M2C_UNK);
void func_020f4914(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
void func_020f6434(void);

void func_020f6304(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
    temp_r5      = func_020eb9b4(9, (s32) &data_02147e34);
    temp_r7      = func_020eb9b4(9, (s32) &data_02147e48);
    temp_r6      = func_020eb9b4(9, (s32) &data_02147e5c);
    temp_r5_2    = func_020eb9b4(9, (s32) &data_02147e70);
    func_020eff04(0, temp_r5);
    func_020eff38(0, temp_r7);
    func_020efd44(0, temp_r6);
    func_020efce8(0, temp_r5_2);
    func_020f4914((s32) arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    M2C_FIELD((s32) arg0, void (**)(), 0x34) = func_020f6434;
    func_020ef63c(0, 0, 0);
    func_020ef63c(0, 3, 0);
    func_020ef63c(0, 1, 0);
    func_020ef63c(0, 2, 0);
}
