/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_02062aa4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Obj;

extern void func_020626f4(u8 *p);
extern void func_02063380(u8 *p, s32 n);

void func_020625a8(Obj *p1, s32 a, s32 b, u8 *p4) {
    s32 cnt;
    s32 n;
    s32 i;

    cnt = p1->unk_02;
    func_020626f4(p4);
    if ((*(u32 *) (p4 + 5) & 0xff) > 9) {
        return;
    }
    if (cnt > 32) {
        cnt = 32;
    }
    func_02063380(p4, cnt);
    n = p4[4];
    if (n < cnt) {
        u8 *pb = p4 + 4;
        do {
            *pb           = (u8) (*pb + 1);
            *(p4 + n + 5) = 0;
            n             = p4[4];
        } while (n < cnt);
    }
    i                     = 0;
    ((Unk1 *) p4)->unk_02 = ((Unk1 *) p4)->unk_02 - (n - 1);
    if ((s32) p4[4] <= 0) {
        return;
    }
    do {
        *(p4 + i + 5) = (u8) (*(p4 + i + 5) + 48);
        i++;
    } while (i < (s32) p4[4]);
}
