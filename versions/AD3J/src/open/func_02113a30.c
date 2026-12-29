#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x3c];
    s32 unk_4c;
} Obj;
void func_020c662c(void *arg0);
void func_020c6678(void *arg0);
void func_020ae3e0(void);
void func_02113a30(void) {
    s16 i;
    Obj *p;
    s32 off;
    s32 flag;

    i   = 0;
    off = 0;
    do {
        p    = (Obj *) ((u8 *) data_02156a48 + 0x30 + off);
        flag = (p->unk_0c & 0x10) != 0;
        if (flag) {
            func_020c662c((u8 *) p);
            func_020c6678((u8 *) p);
        }
        if (p->unk_4c != 0) {
            func_020ae3e0();
            p->unk_4c = 0;
        }
        i = (s16) (i + 1);
        off += 0x54;
    } while (i < 3);
    data_02156a48 = 0;
}
