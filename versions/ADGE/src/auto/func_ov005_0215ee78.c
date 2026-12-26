/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    u8 unk_64[0xc];
    s16 unk_70;
} Obj;

extern u8 *data_ov005_02165fa0;

void func_ov005_0215ee78(s16 arg0) {
    s16 i;

    ((Obj *) data_ov005_02165fa0)->unk_70 = arg0;
    for (i = 0; i < 6; i++) {
        if (arg0 & (1 << i)) {
            switch (i) {
                case 0:
                case 3:
                    ((Obj *) data_ov005_02165fa0)->unk_58 = 0x1000;
                    break;
                case 1:
                    ((Obj *) data_ov005_02165fa0)->unk_54 = 0x1000;
                    break;
                case 2:
                case 4:
                    ((Obj *) data_ov005_02165fa0)->unk_5c = 0x1000;
                    break;
                case 5:
                    ((Obj *) data_ov005_02165fa0)->unk_60 = 0x1000;
                    break;
            }
        }
    }
}
