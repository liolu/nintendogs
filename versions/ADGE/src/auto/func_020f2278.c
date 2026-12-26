/* compiler: 1.2/sp2p3  */
#include "m2c.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Obj;

M2C_UNK func_020d6068(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_020d6158(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020dda34();                            /* extern */
M2C_UNK func_020dda80();                            /* extern */
M2C_UNK func_020ddacc();                            /* extern */
extern void *data_02159e70;

void func_020f2278(M2C_UNK arg0, Obj *arg1) {
    s32 temp_r1;
    u32 temp_r0;

    temp_r1 = arg1->unk_14;
    if (temp_r1 > 0) {
        arg1->unk_14 = (s32) (temp_r1 - 1);
        if (arg1->unk_14 == 0) {
            func_020d6068(0, 4, 1);
        }
    }
    temp_r0 = arg1->unk_0c;
    switch (temp_r0) {
        case 0:
            break;
        default:
            break;
        case 1:
            if (((Unk1 *) data_02159e70)->unk_a8 == 7) {
                func_020d6158(arg0, &data_02146ff4, &data_02147008, &data_0214701c, &data_02147034);
            } else {
                func_020d6158(arg0, &data_0214704c, &data_02147060, &data_02147074, &data_0214708c);
            }
            func_020ddacc();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 2:
            func_020d6158(arg0, &data_021470a4, &data_021470b8, &data_021470cc, &data_021470e4);
            func_020dda80();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
        case 3:
            func_020d6158(arg0, &data_021470fc, &data_02147110, &data_02147124, &data_0214713c);
            func_020dda34();
            arg1->unk_10 = 0x1E;
            arg1->unk_14 = 2;
            break;
    }
    arg1->unk_0c = 0U;
}
