#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x40];
    s32 unk_4c;
} Obj;
void func_020836e8(void *arg0);
void func_02083734(void *arg0);
void func_020796ec(void);
void func_020ecf6c(void) {
    s16 i;
    Obj *p;
    s32 off;
    s32 flag;

    i   = 0;
    off = 0;
    do {
        p    = (Obj *) ((u8 *) data_0215ec88 + 0x30 + off);
        flag = (p->unk_0c & 0x10) != 0;
        if (flag) {
            func_020836e8((u8 *) p);
            func_02083734((u8 *) p);
        }
        if (p->unk_4c != 0) {
            func_020796ec();
            p->unk_4c = 0;
        }
        i = (s16) (i + 1);
        off += 0x58;
    } while (i < 3);
    data_0215ec88 = 0;
}
