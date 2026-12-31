/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x40];
    s32 unk_48;
} Obj;
s32 func_020039d0(void);
void func_02003b9c(s32);
void func_020a5240(s32);
void func_020af728(s32);
void func_020e635c(Obj *arg0) {
    s32 *p = (s32 *) ((u8 *) arg0 + 0x978);
    s32 state;

    arg0->unk_00 = arg0->unk_04;
    state        = arg0->unk_00;
    switch (state) {
        case 0:
            func_020af728(1);
            if (M2C_FIELD((u8 *) data_02153740 + 0x3000, s32 *, 0x52c) == 1) {
                arg0->unk_48 = -1;
                arg0->unk_04 = 1;
                func_02003b9c(0x14);
            }
            break;
        case 1:
            if (func_020039d0() != 0) {
                *p = arg0->unk_48;
                func_020a5240(0x1E);
            }
            break;
    }
}
