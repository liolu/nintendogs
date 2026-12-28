#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa4];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
} Obj;
void func_020dec84(s32 arg0);
s32 func_020dc9d0(s32 arg0);
void func_02112400(void);
void func_020dfbf0(s32 arg0);
s32 func_020deb98(s32 arg0);
void func_020dedf8(s32 arg0);
void func_020dfb3c(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020dec84((s32) arg0);
            return;
        case 1:
            if (func_020dc9d0((s32) arg0) != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk1 *) data_02159e84)->unk_a4 != 0) {
                    arg0->unk_2a = 0;
                    func_02112400();
                }
                return;
            }
            func_020dfbf0((s32) arg0);
            return;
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
