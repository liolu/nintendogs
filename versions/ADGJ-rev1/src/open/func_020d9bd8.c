#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x3c];
    s32 unk_4c;
} Obj;
void func_0208b608(void *arg0);
void func_0208b654(void *arg0);
void func_0207e76c(void);
void func_020d9bd8(void) {
    s16 i;
    Obj *p;
    s32 off;
    s32 flag;

    i   = 0;
    off = 0;
    do {
        p    = (Obj *) ((u8 *) data_02154ca0 + 0x30 + off);
        flag = (p->unk_0c & 0x10) != 0;
        if (flag) {
            func_0208b608((u8 *) p);
            func_0208b654((u8 *) p);
        }
        if (p->unk_4c != 0) {
            func_0207e76c();
            p->unk_4c = 0;
        }
        i = (s16) (i + 1);
        off += 0x54;
    } while (i < 3);
    data_02154ca0 = 0;
}
