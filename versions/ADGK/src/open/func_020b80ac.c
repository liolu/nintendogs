#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d60];
    s32 unk_1d5c;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020ae938(s32);
s32 func_020ac684(void);
void func_020ae984(s32, s32);
void func_020ae8b8(s32, s32);
s32 func_020ae84c(s32);
void func_020aeaac(s32);

void func_020b80ac(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ae938((s32) arg0);
            return;
        case 1:
            if (func_020ac684() != 0) {
                return;
            }
            switch (((Unk1 *) data_0215ec98)->unk_1d5c + 1) {
                case 0:
                    func_020ae984((s32) arg0, 0xC);
                    func_020ae8b8((s32) arg0, 0);
                    return;
                case 1:
                    break;
                case 2:
                    func_020ae984((s32) arg0, 0xE);
                    func_020ae8b8((s32) arg0, 0);
                    return;
                case 3:
                    break;
                case 4:
                    func_020ae984((s32) arg0, 0xF);
                    func_020ae8b8((s32) arg0, 0);
                    return;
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
