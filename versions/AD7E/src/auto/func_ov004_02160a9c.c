/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021629fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;
extern u8 data_0214f700[];
extern u8 *data_ov004_02170180;
u32 func_ov004_02160a9c(void) {
    u32 r = 0;
    u8 *q;
    u8 *b;
    u32 v;
    if ((u16) (((Obj *) data_0214f700)->unk_02 & 0x20) != 0 || (u16) (((Obj *) data_0214f700)->unk_02 & 0x800) != 0) {
        b = data_ov004_02170180;
        v = b[0x10];
        if (v != 0) {
            r         = v - 1;
            q         = b + 0x10;
            *(u8 *) q = (u8) r;
            r         = 1;
        }
    }
    if ((u16) (((Obj *) data_0214f700)->unk_02 & 0x10) != 0 || (u16) (((Obj *) data_0214f700)->unk_02 & 1) != 0) {
        b = data_ov004_02170180;
        v = b[0x10];
        if (v < 2) {
            r         = v + 1;
            q         = b + 0x10;
            *(u8 *) q = (u8) r;
            r         = 1;
        }
    }
    if ((u16) (((Obj *) data_0214f700)->unk_02 & 0x40) != 0 || (u16) (((Obj *) data_0214f700)->unk_02 & 0x400) != 0) {
        b = data_ov004_02170180;
        v = b[0x11];
        if (v != 0) {
            r         = v - 1;
            q         = b + 0x11;
            *(u8 *) q = (u8) r;
            r         = 1;
        }
    }
    if ((u16) (((Obj *) data_0214f700)->unk_02 & 0x80) != 0 || (u16) (((Obj *) data_0214f700)->unk_02 & 2) != 0) {
        b = data_ov004_02170180;
        v = b[0x11];
        if (v < 2) {
            r         = v + 1;
            q         = b + 0x11;
            *(u8 *) q = (u8) r;
            r         = 1;
        }
    }
    return r;
}
