#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
    M2C_UNK unk_68;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    M2C_UNK unk_0c;
} Obj;
extern M2C_UNK data_02153e78;
void func_0207f59c(void) {
    Unk1 *p = (Unk1 *) (((Obj *) &data_02153e78)->unk_0c);

    while ((M2C_UNK) p != 0 && p->unk_64 != 1) {
        p = (Unk1 *) (p->unk_68);
    }
}
