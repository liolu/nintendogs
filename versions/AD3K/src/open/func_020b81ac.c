#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
void func_020ae938(s32 arg0);
s32 func_020ac684(s32 arg0);
void func_020ae984(s32 arg0, s32 arg1);
void func_020ae8b8(s32 arg0, s32 arg1);
s32 func_020ae84c(s32 arg0);
void func_020aeaac(s32 arg0);

typedef struct {
    u8 unk_00[0x1d58];
    s32 mode;
} Blk;

void func_020b81ac(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ae938((s32) arg0);
            return;
        case 1:
            if (func_020ac684((s32) arg0) != 0) {
                return;
            }
            switch (((Blk *) data_0215ec98)->mode + 1) {
                case 0:
                    func_020ae984((s32) arg0, 4);
                    func_020ae8b8((s32) arg0, 0);
                    return;
                case 1:
                    func_020ae984((s32) arg0, 0xD);
                    func_020ae8b8((s32) arg0, 0);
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
            if (func_020ae84c((s32) arg0) == 0) {
                return;
            }
            func_020aeaac((s32) arg0);
            return;
    }
}
