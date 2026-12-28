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
void func_020ad77c(s32 arg0);
s32 func_020ab4c0(s32 arg0);
void func_02108228(void);
void func_020ae760(s32 arg0);
s32 func_020ad690(s32 arg0);
void func_020ad8f0(s32 arg0);
void func_020ae6ac(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ad77c((s32) arg0);
            return;
        case 1:
            if (func_020ab4c0((s32) arg0) != 0) {
                return;
            }
            if (arg0->unk_2a == 1) {
                if (((Unk1 *) data_02159060)->unk_a4 != 0) {
                    arg0->unk_2a = 0;
                    func_02108228();
                }
                return;
            }
            func_020ae760((s32) arg0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad690((s32) arg0) == 0) {
                return;
            }
            func_020ad8f0((s32) arg0);
            return;
    }
}
