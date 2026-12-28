/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
} Obj;

void func_ov003_021798e0(u8 *);
s32 func_02028194(u8 *);
void func_02024f88(u8 *, s32, s32);
s32 func_020356ec(u8 *);
void func_0203e93c(u8 *, s32, s32);
s32 func_020351d4(u8 *);
void func_ov003_02179ad8(u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void func_ov003_02177c18(Obj *arg0) {
    s32 flag;
    s32 played;
    s32 n;
    s32 x;
    u32 rr;

    played = 0;
    func_ov003_021798e0((u8 *) arg0);
    switch (arg0->unk_152) {
        case 0x168:
            x = func_02028194((u8 *) arg0);
            func_02024f88((u8 *) arg0, 1, (s32) ((((s64) x * 0x1eb) + 2048) >> 12));
            break;
        case 0x169:
            x = func_02028194((u8 *) arg0);
            func_02024f88((u8 *) arg0, 1, -(s32) ((((s64) x * 0x1eb) + 2048) >> 12));
            break;
    }
    if (func_020356ec((u8 *) arg0) != 0) {
        played         = 1;
        n              = *data_0214fc88 * 69069 + 1;
        rr             = (u16) (((u32) (u16) n * 5u) >> 16);
        *data_0214fc88 = n;
        switch (rr) {
            case 0:
                func_0203e93c((u8 *) arg0, 0, 0x168);
                func_0203e93c((u8 *) arg0, 3, 0);
                break;
            case 1:
                func_0203e93c((u8 *) arg0, 0, 0x169);
                func_0203e93c((u8 *) arg0, 3, 0);
                break;
            case 2:
                func_0203e93c((u8 *) arg0, 0, 0x165);
                func_0203e93c((u8 *) arg0, 3, 0);
                break;
            default:
                func_0203e93c((u8 *) arg0, 0, 0x111);
                func_0203e93c((u8 *) arg0, 3, func_020351d4((u8 *) arg0));
                break;
        }
    }
    flag = 0;
    if (arg0->unk_fc > 0x3c && played != 0) {
        n              = *data_0214fc88 * 69069 + 1;
        *data_0214fc88 = n;
        if ((u16) ((u32) (n << 16) >> 31) == 0) {
            flag = 1;
        }
    }
    func_ov003_02179ad8((u8 *) arg0, 0, 0x1ff, 1, 1, 1, 1, flag, 0x30, 0, 3, 0);
}
