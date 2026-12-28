#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ad8e4(s32 arg0);
s32 func_020ab630(s32 arg0);
void func_020ad930(s32 arg0, s32 arg1);
void func_020ad864(s32 arg0, s32 arg1);
s32 func_020ad7f8(s32 arg0);
void func_020ada58(s32 arg0);

typedef struct {
    u8 unk_00[0x1D54];
    s32 mode;
} Blk;

void func_020b7150(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ad8e4((s32) arg0);
            return;
        case 1:
            if (func_020ab630((s32) arg0) != 0) {
                return;
            }
            switch (((Blk *) data_0215bca8)->mode + 1) {
                case 0:
                    func_020ad930((s32) arg0, 4);
                    func_020ad864((s32) arg0, 0);
                    return;
                case 1:
                    func_020ad930((s32) arg0, 0xD);
                    func_020ad864((s32) arg0, 0);
                    return;
                case 2:
                case 3:
                case 4:
                    break;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8((s32) arg0) == 0) {
                return;
            }
            func_020ada58((s32) arg0);
            return;
    }
}
