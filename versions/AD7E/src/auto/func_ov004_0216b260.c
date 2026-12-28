/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x27];
    u8 unk_b0;
    u8 unk_b1[0x3d7];
    s32 unk_488;
} Obj;

s32 func_0202fd44(s32);
void func_ov004_0216b488(s32, s32);
s32 func_ov004_0216bc88(s32, s32);
void func_0203e978(s32, s32);
s32 func_02044d54(s32);

void func_ov004_0216b260(Obj *arg0) {
    s32 r5;
    s32 x;
    u32 n;
    u16 rr;

    r5 = func_0202fd44((s32) arg0);
    func_ov004_0216b488((s32) arg0, r5);
    x = func_ov004_0216bc88((s32) arg0, r5);
    if (x != 0) {
        return;
    }
    n              = *data_0214fb88 * 0x10dcd + 1;
    rr             = (u16) ((((u32) (u16) n) * 200u) >> 16);
    *data_0214fb88 = n;
    if (rr == 0) {
        if (arg0->unk_488 >= 2) {
            n              = *data_0214fb88 * 0x10dcd + 1;
            rr             = (u16) ((((u32) (u16) n) * 3u) >> 16);
            *data_0214fb88 = n;
            switch (rr) {
                case 0:
                    func_0203e978((s32) arg0, 0x4cc);
                    break;
                case 1:
                    func_0203e978((s32) arg0, 0x4cd);
                    break;
                case 2:
                    func_0203e978((s32) arg0, 0x4ce);
                    break;
            }
        } else {
            n              = *data_0214fb88 * 0x10dcd + 1;
            rr             = (u16) ((n << 16) >> 31);
            *data_0214fb88 = n;
            switch (rr) {
                case 0:
                    func_0203e978((s32) arg0, 0x4cd);
                    break;
                case 1:
                    func_0203e978((s32) arg0, 0x4ce);
                    break;
            }
        }
    } else {
        if ((arg0->unk_b0 & ~2) != 0) {
            return;
        }
        if (func_02044d54(arg0->unk_88) != 0) {
            return;
        }
        n              = *data_0214fb88 * 0x10dcd + 1;
        rr             = (u16) ((((u32) (u16) n) * 200u) >> 16);
        *data_0214fb88 = n;
        if (rr != 0) {
            return;
        }
        func_0203e978((s32) arg0, 0x4a2);
    }
}
