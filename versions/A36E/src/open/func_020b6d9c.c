#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    u8 unk_30[0xe8];
    s16 unk_118;
} Obj;
s32 func_020aa9f4(s32);
void func_020aab68(s32);
s32 func_020aa908(s32);
void func_020a88a8(s32);
void func_020b6f04(s32);
s32 func_020b843c(u32, s32);
void func_02094fe0(s32, s32, s32, s32, s32);
void func_020b6d9c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_020aa9f4((s32) arg0) == 0) {
                return;
            }
            func_020a88a8((s32) arg0);
            switch (arg0->unk_118) {
                case 0x13:
                    func_02094fe0(2, 0xC4F, 0, (s32) func_020b843c, 0);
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
                    func_02094fe0(2, 0xC55, 0, (s32) func_020b843c, 0);
                    break;
                case 0x1A:
                    break;
                case 0x1B:
                    func_02094fe0(2, 0xC56, 0, (s32) func_020b843c, 0);
                    break;
                case 0x1C:
                    func_02094fe0(2, 0xC59, 0, (s32) func_020b843c, 0);
                    break;
            }
            break;
        case 1:
            func_020b6f04((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
