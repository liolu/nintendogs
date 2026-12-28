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

M2C_UNK func_020ff0dc(M2C_UNK, M2C_UNK);
void func_02102c14(s32, s32, s32);
void func_021032f0(s32, s32);
void func_0210334c(M2C_UNK, M2C_UNK);
void func_0210350c(s32, s32);
void func_02103540(M2C_UNK, M2C_UNK);
void func_02107ebc(s32, s32, s32, s32, u16, u16, s32, s16, s16, s16, s16);
void func_021099dc(void);

void func_021098ac(Obj *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
    temp_r5      = func_020ff0dc(9, (s32) &data_021475a0);
    temp_r7      = func_020ff0dc(9, (s32) &data_021475b4);
    temp_r6      = func_020ff0dc(9, (s32) &data_021475c8);
    temp_r5_2    = func_020ff0dc(9, (s32) &data_021475dc);
    func_0210350c(0, temp_r5);
    func_02103540(0, temp_r7);
    func_0210334c(0, temp_r6);
    func_021032f0(0, temp_r5_2);
    func_02107ebc((s32) arg0 + 8, 2, 0xFFFF, 0, 0U, 0U, 0, 0, 0, 0xA, 0xA);
    M2C_FIELD((s32) arg0, void (**)(), 0x34) = func_021099dc;
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}
