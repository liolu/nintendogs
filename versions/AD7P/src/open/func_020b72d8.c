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
s32 func_020adb64(s32);
s32 func_020ab8b0(void);
void func_020adbb0(s32, s32);
void func_020adae4(s32, s32);
s32 func_020ada78(s32);
void func_020adcd8(s32);

void func_020b72d8(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020adb64((s32) arg0);
            return;
        case 1:
            if (func_020ab8b0() != 0) {
                return;
            }
            switch (((Unk1 *) data_0215bd78)->unk_1d5c + 1) {
                case 0:
                    func_020adbb0((s32) arg0, 0xC);
                    func_020adae4((s32) arg0, 0);
                    return;
                case 1:
                    break;
                case 2:
                    func_020adbb0((s32) arg0, 0xE);
                    func_020adae4((s32) arg0, 0);
                    return;
                case 3:
                    break;
                case 4:
                    func_020adbb0((s32) arg0, 0xF);
                    func_020adae4((s32) arg0, 0);
                    return;
            }
            break;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ada78((s32) arg0) == 0) {
                return;
            }
            func_020adcd8((s32) arg0);
            return;
    }
}
