/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

extern s32 *data_0214710c;

typedef struct {
    u8 pad_0[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0x14];
    s32 unk_14;
    s32 unk_18;
} Obj;
extern u8 data_02154ef4[];
extern u8 data_02154cb8[];
extern s32 data_02154efc;
s32 func_020f23cc(s32 arg0);
s32 func_0207201c(s32 arg0);
void func_02072320(s32 *arg0, s32 arg1);
s32 func_020747c4(void *arg0, s32 arg1);
void func_02072214(void **arg0, s32 arg1, s32 arg2);
void func_020ef5c8(s32 arg0, s32 arg1) {
    s32 v;
    Obj *base;
    u8 *p;
    s32 old;

    base                 = (Obj *) data_02154ef4;
    old                  = base->unk_14;
    *(u16 *) (u8 *) base = (u16) arg0;
    base->unk_18         = arg1;
    if (old != -1) {
        v = func_020f23cc(arg0);
        p = (u8 *) base + 8;
        if (*(void **) p != NULL) {
            func_02072320((s32 *) p, (s32) data_0214710c);
            func_020747c4(p, v);
        } else if (v != 0xff) {
            func_020747c4(p, v);
        }
    }
    if (((Unk1 *) data_02154cb8)->unk_1c == 0) {
        return;
    }
    if (data_02154efc == 0) {
        return;
    }
    func_02072214((void **) &data_02154efc, 0, 0);
}
