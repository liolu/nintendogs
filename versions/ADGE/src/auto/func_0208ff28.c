/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10];
    s16 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Obj;

void func_02070f18(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0208dd94(M2C_UNK, M2C_UNK);

extern M2C_UNK data_0215422c;
extern M2C_UNK data_02154350;

void func_0208ff28(s32 arg0, s32 arg1) {
    if ((arg0 == 0x43) && (((Obj *) &data_0215422c)->unk_18 == 0x1E)) {
        func_0208dd94(0x64, 0x3C);
        ((Unk1 *) &data_02154350)->unk_10 = 0x64;
    }
    func_02070f18(0x13, arg0, arg1);
}
