/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
} Obj;
void func_020aa9f4(s32 arg0);
s32 func_020a8738(s32 arg0);
void func_020aaa40(s32 arg0, s32 arg1);
void func_020aa974(s32 arg0, s32 arg1);
s32 func_020aa908(s32 arg0);
void func_020aab68(s32 arg0);

typedef struct {
    u8 pad_0[0xb78];
    s32 mode;
    u8 pad_1b7c[0x1d8];
    s32 unk_1d54;
} Blk;

void func_020b41dc(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_020aa9f4((s32) arg0);
            return;
        case 1:
            if (func_020a8738((s32) arg0) != 0) {
                return;
            }
            switch (((Blk *) data_02154940)->mode + 1) {
                case 0:
                    func_020aaa40((s32) arg0, 4);
                    func_020aa974((s32) arg0, 0);
                    return;
                case 1:
                    func_020aaa40((s32) arg0, 0xD);
                    func_020aa974((s32) arg0, 0);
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
            if (func_020aa908((s32) arg0) == 0) {
                return;
            }
            func_020aab68((s32) arg0);
            return;
    }
}
