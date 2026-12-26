/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
} Obj;

void func_0208cf5c(M2C_UNK, M2C_UNK);
void func_0208dd94(M2C_UNK, M2C_UNK);
void func_0208ed44(M2C_UNK, M2C_UNK);
void func_0209026c(M2C_UNK);

extern M2C_UNK data_0215422c;
extern M2C_UNK data_02154350;

void func_020890f8(void) {
    func_0208dd94((s32) ((Obj *) &data_02154350)->unk_10, 0x3C);
    func_0208cf5c(0x64, 0x3C);
    func_0208ed44(0x7F, 0x3C);
    func_0209026c(0x3C);
    ((Unk1 *) &data_0215422c)->unk_1c = 0;
}
