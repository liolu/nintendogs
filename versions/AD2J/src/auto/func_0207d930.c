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

void func_0207f418(M2C_UNK, M2C_UNK);
void func_0207f44c(M2C_UNK);
void func_0207fe08(M2C_UNK);
void func_0207fe18(M2C_UNK, M2C_UNK);
void func_0207fe20(M2C_UNK);
M2C_UNK func_020fc384(M2C_UNK);

void func_0207d930(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_0207fe20(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_020fc384((s32) &data_0213aa04);
    ((Unk1 *) arg0)->unk_68 = func_020fc384((s32) &data_0213aa10);
    func_0207fe18(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_0207fe08(arg0 + 0x2C);
    func_0207f44c(arg0 + 0x2C);
    func_0207f418(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
