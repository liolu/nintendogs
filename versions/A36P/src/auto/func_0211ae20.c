/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Obj;

M2C_UNK func_0210e968(M2C_UNK, M2C_UNK);
void func_021121a4(void);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112978(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112e74(M2C_UNK, M2C_UNK);
void func_02112ed0(M2C_UNK, M2C_UNK);
void func_02113090(M2C_UNK, M2C_UNK);
void func_021130c4(M2C_UNK, M2C_UNK);

void func_0211ae20(Obj *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    arg0->unk_04 = 0;
    arg0->unk_00 = 0;
    temp_r6      = func_0210e968(0, (s32) &data_0214aaa4);
    temp_r5      = func_0210e968(0, (s32) &data_0214aab4);
    temp_r4      = func_0210e968(0, (s32) &data_0214aac8);
    func_02113090(0, 0);
    func_021130c4(0, temp_r6);
    func_02112ed0(0, temp_r5);
    func_02112e74(0, temp_r4);
    func_02112798(0, 1, 1);
    func_02112798(0, 0, 0);
    func_021121a4();
    func_02112978(0, 1, -0x100, 0);
}
