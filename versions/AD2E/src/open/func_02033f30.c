#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x62];
    s16 unk_14e;
    u8 unk_150[0x2];
    s16 unk_152;
    u8 unk_154[0xe];
    s16 unk_162;
} Obj;
s32 func_02033f30(Obj *arg0) {
    s32 v;

    v = arg0->unk_ea;
    switch (v) {
        case 995:
        case 996:
            if ((arg0->unk_162 == arg0->unk_152) && (arg0->unk_14e >= 15)) {
                return 1;
            }
            return 0;
        case 997:
        case 998:
            if ((arg0->unk_162 == arg0->unk_152) && (arg0->unk_14e >= 1)) {
                return 1;
            }
            return 0;
        case 999:
        case 1000:
            if ((arg0->unk_162 == arg0->unk_152) && (arg0->unk_14e >= 1)) {
                return 1;
            }
            return 0;
    }
    return 0;
}
