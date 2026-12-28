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

void func_02119cb8(M2C_UNK, M2C_UNK);
void func_02119cec(M2C_UNK);
void func_0211a6a8(M2C_UNK);
void func_0211a6b8(M2C_UNK, M2C_UNK);
void func_0211a6c0(M2C_UNK);
M2C_UNK func_020c2228(M2C_UNK);

void func_02118198(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_0211a6c0(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_020c2228((s32) &data_02149088);
    ((Unk1 *) arg0)->unk_68 = func_020c2228((s32) &data_02149094);
    func_0211a6b8(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_0211a6a8(arg0 + 0x2C);
    func_02119cec(arg0 + 0x2C);
    func_02119cb8(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
