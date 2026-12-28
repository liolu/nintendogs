#include "m2c.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    u8 unk_30[0xe8];
    s16 unk_118;
} Obj;
s32 func_02095610(s32);
void func_02095784(s32);
s32 func_02095524(s32);
void func_020934cc(s32);
void func_020a1a08(s32);
s32 func_020a2f40(u32, s32);
void func_020cd3d8(s32, s32, s32, s32, s32);
void func_020a18a0(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (func_02095610((s32) arg0) == 0) {
                return;
            }
            func_020934cc((s32) arg0);
            switch (arg0->unk_118) {
                case 0x13:
                    func_020cd3d8(2, 0xC4F, 0, (s32) func_020a2f40, 0);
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
                    func_020cd3d8(2, 0xC55, 0, (s32) func_020a2f40, 0);
                    break;
                case 0x1A:
                    break;
                case 0x1B:
                    func_020cd3d8(2, 0xC56, 0, (s32) func_020a2f40, 0);
                    break;
                case 0x1C:
                    func_020cd3d8(2, 0xC59, 0, (s32) func_020a2f40, 0);
                    break;
            }
            break;
        case 1:
            func_020a1a08((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
