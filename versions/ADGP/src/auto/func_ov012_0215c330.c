/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Obj;

void *func_020038b8(M2C_UNK, M2C_UNK);              /* extern */
s32 func_02006cc4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0208c3bc();                            /* extern */
M2C_UNK func_020fc8dc(s32);                         /* extern */
M2C_UNK func_020fc8f4(s32);                         /* extern */
s32 func_020fe0b4(M2C_UNK, M2C_UNK);                /* extern */

void func_ov012_0215c330(M2C_UNK arg0) {
    u32 temp_r1;
    Obj *temp_r0;

    func_0208c3bc();
    temp_r0         = (Obj *) func_020038b8(arg0, 0x24);
    temp_r0->unk_00 = 0;
    temp_r0->unk_04 = 0;
    temp_r0->unk_08 = 0U;
    temp_r0->unk_0c = 0;
    temp_r0->unk_10 = 0;
    temp_r0->unk_14 = 0;
    temp_r1         = temp_r0->unk_08;
    switch (temp_r1) {
        default:
            break;
        case 0:
            temp_r0->unk_18 = func_020fe0b4(2, arg0);
            break;
        case 1:
            temp_r0->unk_18 = func_020fe0b4(9, arg0);
            break;
        case 2:
            temp_r0->unk_18 = func_020fe0b4(9, arg0);
            break;
        case 3:
            temp_r0->unk_18 = func_020fe0b4(0, arg0);
            break;
        case 4:
            temp_r0->unk_18 = func_020fe0b4(0, arg0);
            break;
        case 6:
            temp_r0->unk_18 = func_020fe0b4(1, arg0);
            break;
        case 5:
            temp_r0->unk_18 = func_020fe0b4(2, arg0);
            break;
    }
    temp_r0->unk_1c = func_02006cc4(arg0, 0x80);
    temp_r0->unk_20 = func_02006cc4(arg0, 0x80);
    func_020fc8f4(temp_r0->unk_1c);
    func_020fc8dc(temp_r0->unk_20);
    data_ov012_0215c580 = (u8 *) temp_r0;
}
