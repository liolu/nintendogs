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

void func_020d0824(M2C_UNK, M2C_UNK);
void func_020d0858(M2C_UNK);
void func_020d1214(M2C_UNK);
void func_020d1224(M2C_UNK, M2C_UNK);
void func_020d122c(M2C_UNK);
M2C_UNK func_0208c5b4(M2C_UNK);

void func_020cecac(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_020d122c(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_0208c5b4((s32) &data_02142e50);
    ((Unk1 *) arg0)->unk_68 = func_0208c5b4((s32) &data_02142e5c);
    func_020d1224(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_020d1214(arg0 + 0x2C);
    func_020d0858(arg0 + 0x2C);
    func_020d0824(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
