#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d5c];
    s32 unk_1d5c;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
} Obj;
s32 func_020dec84(s32);
s32 func_020dc9d0(void);
void func_020decd0(s32, s32);
void func_020dec04(s32, s32);
s32 func_020deb98(s32);
void func_020dedf8(s32);

void func_020e8324(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 1:
            if (func_020dc9d0() != 0) {
                return;
            }
            switch (((Unk1 *) data_02159eb4)->unk_1d5c + 1) {
                case 0:
                    func_020decd0((s32) arg0, 0xC);
                    func_020dec04((s32) arg0, 0);
                    return;
                case 1:
                    break;
                case 2:
                    func_020decd0((s32) arg0, 0xE);
                    func_020dec04((s32) arg0, 0);
                    return;
                case 3:
                    break;
                case 4:
                    func_020decd0((s32) arg0, 0xF);
                    func_020dec04((s32) arg0, 0);
                    return;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020deb98((s32) arg0) == 0) {
                return;
            }
            func_020dedf8((s32) arg0);
            return;
    }
}
