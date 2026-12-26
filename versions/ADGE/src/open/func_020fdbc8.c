#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x3c];
    s32 unk_4c;
} Obj;
extern void *data_0215a030;
void func_02087e90(void *arg0);
void func_02087edc(void *arg0);
void func_0207e124(void);
void func_020fdbc8(void) {
    s16 i;
    Obj *p;
    s32 off;
    s32 flag;

    i   = 0;
    off = 0;
    do {
        p    = (Obj *) ((u8 *) data_0215a030 + 0x30 + off);
        flag = (p->unk_0c & 0x10) != 0;
        if (flag) {
            func_02087e90((u8 *) p);
            func_02087edc((u8 *) p);
        }
        if (p->unk_4c != 0) {
            func_0207e124();
            p->unk_4c = 0;
        }
        i = (s16) (i + 1);
        off += 0x54;
    } while (i < 3);
    data_0215a030 = 0;
}
