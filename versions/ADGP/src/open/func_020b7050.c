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
s32 func_020ad8e4(s32);
s32 func_020ab630(void);
void func_020ad930(s32, s32);
void func_020ad864(s32, s32);
s32 func_020ad7f8(s32);
void func_020ada58(s32);

void func_020b7050(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020ad8e4((s32) arg0);
            return;
        case 1:
            if (func_020ab630() != 0) {
                return;
            }
            switch (((Unk1 *) data_0215bca8)->unk_1d5c + 1) {
                case 0:
                    func_020ad930((s32) arg0, 0xC);
                    func_020ad864((s32) arg0, 0);
                    return;
                case 1:
                    break;
                case 2:
                    func_020ad930((s32) arg0, 0xE);
                    func_020ad864((s32) arg0, 0);
                    return;
                case 3:
                    break;
                case 4:
                    func_020ad930((s32) arg0, 0xF);
                    func_020ad864((s32) arg0, 0);
                    return;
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
