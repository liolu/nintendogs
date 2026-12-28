/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020ef5e8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020ef63c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020f4d08(void *);                      /* extern */

void func_020f5964(Obj *arg0) {
    arg0->unk_00 = 0;
    if (((Unk1 *) data_0215b8b4)->unk_a8 == 7) {
        func_020f4d08((u8 *) arg0 + 0xC4);
        func_020f4d08((u8 *) arg0 + 0xE4);
        func_020f4d08((u8 *) arg0 + 0x104);
    }
    arg0->unk_04 = 0x3C;
    if (((Unk1 *) data_0215b8b4)->unk_a8 == 7) {
        func_020ef63c(0, 0, 1);
    }
    arg0->unk_08 = 0x4C;
    if (((Unk1 *) data_0215b8b4)->unk_a8 != 7) {
        return;
    }
    func_020ef5e8(0, &data_02147c14, 1);
    func_020ef5e8(0, &data_02147c04, 0);
}
