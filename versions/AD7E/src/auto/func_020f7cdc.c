/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020eb9b4(M2C_UNK, M2C_UNK);
void func_020ef060(void);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef81c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020efce8(M2C_UNK, M2C_UNK);
void func_020efd44(M2C_UNK, M2C_UNK);
void func_020eff04(M2C_UNK, M2C_UNK);
void func_020eff38(M2C_UNK, M2C_UNK);

void func_020f7cdc(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_020eb9b4(0, (s32) &data_0214824c);
    temp_r5      = func_020eb9b4(0, (s32) &data_0214825c);
    temp_r4      = func_020eb9b4(0, (s32) &data_02148270);
    func_020eff04(0, 0);
    func_020eff38(0, temp_r6);
    func_020efd44(0, temp_r5);
    func_020efce8(0, temp_r4);
    func_020ef63c(0, 1, 1);
    func_020ef63c(0, 0, 0);
    func_020ef060();
    func_020ef81c(0, 1, -0x100, 0);
}
