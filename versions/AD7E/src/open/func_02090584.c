#include "m2c.h"

extern s32 data_02157084;
extern s16 data_0215677c;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_02156758;
extern s32 data_021567d8;
extern s32 data_021567dc;
extern char data_021570d8[];
extern char data_02157098[];
extern char data_021570b8[];
extern char data_021569bc[];
s32 func_02080534(void *mq, void *msg, s32 flags);
s32 func_0208b2f4(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_0206cf80(u16 data, void *dest, s32 size);
s32 func_020805e0(void *mq, void *msg, s32 flags);
s32 func_0208c3a8(void *arg0, s32 arg1, s32 arg2);
void func_0208d3c8(void);
void func_02090584(void) {
    s32 msg;
    s32 res;
    s32 tag;
    s32 id;
    s32 arg;
    s32 j;
    s32 v;
    s32 hi;
    s32 lo;
    s32 k;
    char *p;
    volatile u16 zero;

    data_02157084 = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_02080534(data_021570d8, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_0208b2f4(data_02156758, data_021567dc, &data_021567d8, 0, data_0215677c);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_0206cf80(zero, (void *) data_021567dc, data_021567d8 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_021567d8; j++) {
                    v = ((s16 *) data_021567dc)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_021567dc)[j] = v;
                }
            }
            func_020805e0(data_02157098, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_0208c3a8(data_021569bc, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_021569bc;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_0208d3c8();
        func_020805e0(data_021570b8, (void *) (tag + 0x46494e), 0);
    }
}
