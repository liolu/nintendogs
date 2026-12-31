/* compiler: 1.2/base */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_020eb9b4(M2C_UNK, M2C_UNK);
void func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020ef060(void);
void func_020efce8(M2C_UNK, M2C_UNK);
void func_020efd44(M2C_UNK, M2C_UNK);
void func_020eff04(M2C_UNK, M2C_UNK);
void func_020eff38(M2C_UNK, M2C_UNK);

void func_020e780c(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_020eb9b4(0, (s32) &data_021457c4);
    temp_r5      = func_020eb9b4(0, (s32) &data_021457d4);
    temp_r4      = func_020eb9b4(0, (s32) &data_021457e8);
    func_020eff04(0, 0);
    func_020eff38(0, temp_r6);
    func_020efd44(0, temp_r5);
    func_020efce8(0, temp_r4);
    func_020ef63c(0, 1, 0);
    func_020ef63c(0, 0, 1);
    func_020ef060();
}
