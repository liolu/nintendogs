/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
    u8 pad_30[0xe8];
    s16 unk_118;
} Obj;
s32 func_020d03e8(s32);
void func_020d055c(s32);
s32 func_020d02fc(s32);
void func_020ce2d0(s32);
void func_020dc544(s32);
s32 func_020dda7c(u32, s32);
void func_021071f0(s32, s32, s32, s32, s32);
void func_020dc3dc(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020d03e8((s32) arg0) == 0) {
                return;
            }
            func_020ce2d0((s32) arg0);
            switch (arg0->unk_118) {
                case 0x13:
                    func_021071f0(2, 0xc4f, 0, 0, 0);
                    break;
                case 0x14:
                    break;
                case 0x15:
                    break;
                case 0x16:
                    break;
                case 0x17:
                    break;
                case 0x18:
                    break;
                case 0x19:
                    func_021071f0(2, 0xC55, 0, (s32) func_020dda7c, 0);
                    break;
                case 0x1A:
                    break;
                case 0x1B:
                    func_021071f0(2, 0xC56, 0, (s32) func_020dda7c, 0);
                    break;
                case 0x1C:
                    func_021071f0(2, 0xC59, 0, (s32) func_020dda7c, 0);
                    break;
            }
            break;
        case 1:
            func_020dc544((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020d02fc((s32) arg0) == 0) {
                return;
            }
            func_020d055c((s32) arg0);
            return;
    }
}
