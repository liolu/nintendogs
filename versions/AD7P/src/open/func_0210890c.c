#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x10];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x1c50];
    s32 unk_1d0c;
} Unk1;

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0x1c70];
    s32 unk_1d1c;
} Obj;
extern s32 *data_0215bd78;
extern char *data_0215becc;
void func_0210ab28(s32);
void func_02104554(void);
s32 func_020fcbf4(s32, s32, s32, s32);
void func_0210890c(s32 arg0, s32 arg1) {
    s32 tmp;
    Unk1 *p;
    s32 *q;
    Unk2 *base;

    if (((Obj *) data_0215bd78)->unk_a8 == 6 && *(s32 *) data_0215becc != 9) {
        func_0210ab28(9);
    }
    ((Obj *) data_0215bd78)->unk_1d1c = 0xE;
    func_0210ab28(9);
    p = (Unk1 *) data_0215bd78;
    if (p->unk_b8 == 2) {
        p->unk_1d0c = 2;
        tmp         = p->unk_1d0c;
        q           = (s32 *) ((char *) (s32 *) p + 0x1D0C);
        if (tmp != 4) {
            q[1] = tmp;
        }
    }
    func_02104554();
    base         = (Unk2 *) (data_0215becc + 0x160);
    base->unk_04 = arg0;
    base->unk_18 = arg1;
    base->unk_1c = func_020fcbf4(0, 0, 0x1AF6, 0);
    base->unk_20 = 1;
}
