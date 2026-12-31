/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xb8];
    s32 unk_b8;
    u8 pad_bc[0xa30 - 0xbc];
    s32 unk_a30;
} Unk1;

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
} Obj;

extern void func_020d03e8(Obj *arg0);
extern s32 func_020ce160(Obj *arg0);
extern s32 func_020039d0(Obj *arg0);
extern void func_020d055c(Obj *arg0);
extern void func_020d0434(Obj *arg0, s32 arg1);
extern void func_020d0368(Obj *arg0, s32 arg1);

void func_020ddd08(Obj *arg0) {
    switch (arg0->unk_2e) {
        case 0:
            if (((Unk1 *) data_021554e8)->unk_b8 != 0x1e) {
                return;
            }
            func_020d03e8(arg0);
            return;
        case 1:
            if (func_020ce160(arg0) != 0) {
                return;
            }
            if (((Unk1 *) data_021554e8)->unk_a30 != -1) {
                return;
            }
            func_020d0434(arg0, 2);
            func_020d0368(arg0, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020039d0(arg0) == 0) {
                return;
            }
            func_020d055c(arg0);
            return;
    }
}
