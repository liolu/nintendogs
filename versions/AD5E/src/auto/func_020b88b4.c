/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s16 unk_00;
    u8 unk_02[0x62];
    s32 unk_64;
    s32 unk_68;
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s16 unk_24;
} Obj;

void func_020ba42c(M2C_UNK, M2C_UNK);
void func_020ba460(M2C_UNK);
void func_020bae1c(M2C_UNK);
void func_020bae2c(M2C_UNK, M2C_UNK);
void func_020bae34(M2C_UNK);
M2C_UNK func_020c7790(M2C_UNK);

void func_020b88b4(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_020bae34(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_020c7790((s32) &data_0213eee4);
    ((Unk1 *) arg0)->unk_68 = func_020c7790((s32) &data_0213eef0);
    func_020bae2c(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_020bae1c(arg0 + 0x2C);
    func_020ba460(arg0 + 0x2C);
    func_020ba42c(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
