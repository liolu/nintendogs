/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
} Obj;

s32 func_02009dec(s32 *, void *, void *);
void func_0203e5e8(void *, s32);
void func_ov005_0215ab98(void *, void *, s32);
extern u8 data_02150e58[];

void func_ov005_0215aabc(Obj *arg0) {
    s32 tmp[3];

    if (arg0->unk_fc > 0x64) {
        tmp[0] = ((Unk1 *) data_02150e58)->unk_54;
        tmp[1] = ((Unk1 *) data_02150e58)->unk_60;
        tmp[2] = ((Unk1 *) data_02150e58)->unk_6c;
        switch (func_02009dec(tmp, (u8 *) (u8 *) arg0 + 0x1A4, (u8 *) (u8 *) arg0 + 0x18C)) {
            case 1:
                func_0203e5e8(arg0, 0x44B);
                break;
            case 2:
                func_0203e5e8(arg0, 0x44C);
                break;
            default:
                break;
        }
    }
    func_ov005_0215ab98(arg0, (u8 *) (u8 *) arg0 + 0x348, 0x14D2);
}
