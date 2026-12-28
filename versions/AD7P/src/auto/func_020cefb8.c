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

void func_020d0b30(M2C_UNK, M2C_UNK);
void func_020d0b64(M2C_UNK);
void func_020d1520(M2C_UNK);
void func_020d1530(M2C_UNK, M2C_UNK);
void func_020d1538(M2C_UNK);
M2C_UNK func_0208c508(M2C_UNK);

void func_020cefb8(s32 arg0, Obj *arg1) {
    arg1->unk_24            = 1;
    ((Unk1 *) arg0)->unk_00 = 0;
    func_020d1538(arg0 + 0x2C);
    ((Unk1 *) arg0)->unk_64 = func_0208c508((s32) &data_02143610);
    ((Unk1 *) arg0)->unk_68 = func_0208c508((s32) &data_0214361c);
    func_020d1530(arg0 + 0x2C, ((Unk1 *) arg0)->unk_64);
    func_020d1520(arg0 + 0x2C);
    func_020d0b64(arg0 + 0x2C);
    func_020d0b30(arg0 + 0x2C, arg0 + 4);
    ((Unk1 *) arg0)->unk_6c = 0;
}
