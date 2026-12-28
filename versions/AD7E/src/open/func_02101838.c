#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u32 unk_0c;
    u8 unk_10[0x40];
    s32 unk_4c;
} Obj;
void func_02088620(void *arg0);
void func_0208866c(void *arg0);
void func_0207e68c(void);
void func_02101838(void) {
    s16 i;
    Obj *p;
    s32 off;
    s32 flag;

    i   = 0;
    off = 0;
    do {
        p    = (Obj *) ((u8 *) data_0215ba74 + 0x30 + off);
        flag = (p->unk_0c & 0x10) != 0;
        if (flag) {
            func_02088620((u8 *) p);
            func_0208866c((u8 *) p);
        }
        if (p->unk_4c != 0) {
            func_0207e68c();
            p->unk_4c = 0;
        }
        i = (s16) (i + 1);
        off += 0x58;
    } while (i < 3);
    data_0215ba74 = 0;
}
