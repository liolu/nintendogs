/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
} Obj;
void func_02095610(s32 arg0);
s32 func_0209335c(s32 arg0);
void func_0209565c(s32 arg0, s32 arg1);
void func_02095590(s32 arg0, s32 arg1);
s32 func_02095524(s32 arg0);
void func_02095784(s32 arg0);

typedef struct {
    u8 unk_00[0x9c4];
    s32 mode;
} Blk;

void func_0209ed58(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            func_02095610((s32) arg0);
            return;
        case 1:
            if (func_0209335c((s32) arg0) != 0) {
                return;
            }
            switch (((Blk *) data_02153740)->mode + 1) {
                case 0:
                    func_0209565c((s32) arg0, 4);
                    func_02095590((s32) arg0, 0);
                    return;
                case 1:
                    func_0209565c((s32) arg0, 0xD);
                    func_02095590((s32) arg0, 0);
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
            if (func_02095524((s32) arg0) == 0) {
                return;
            }
            func_02095784((s32) arg0);
            return;
    }
}
