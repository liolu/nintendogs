/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0xc];
    s32 unk_20;
} Obj;

M2C_UNK func_0207c910(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_020fc594(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

void func_0211329c(Obj *arg0) {
    func_020fc594(0, 4, 1);
    if (arg0->unk_08 == 0) {
        return;
    }
    if (arg0->unk_10 == 0) {
        return;
    }
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | arg0->unk_20;
    *(u16 *) 0x0400000C &= ~0x40;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x80C;
    func_0207c910(6, 0, arg0->unk_08, arg0->unk_04);
    func_0207c910(0xF, 0, arg0->unk_0c, 0x1C0);
    func_0207c910(0xA, 0, arg0->unk_10, 0x800);
    arg0->unk_00 = 0;
}
