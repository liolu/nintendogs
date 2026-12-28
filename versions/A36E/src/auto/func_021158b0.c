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

void func_021173d0(M2C_UNK, M2C_UNK);
void func_02117404(M2C_UNK);
void func_02117dc0(M2C_UNK);
void func_02117dd0(M2C_UNK, M2C_UNK);
void func_02117dd8(M2C_UNK);
M2C_UNK func_02089fd8(M2C_UNK);

void func_021158b0(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_02117dd8(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_02089fd8((s32) &data_02149510);
    ((Unk1 *) arg0)->unk_68 = func_02089fd8((s32) &data_0214951c);
    func_02117dd0(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_02117dc0(arg0 + 0x2C);
    func_02117404(arg0 + 0x2C);
    func_021173d0(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
