#include "m2c.h"

extern s32 data_0215b72c;
extern s16 data_0215ae24;

typedef struct {
    u8 unk_00[0x80];
    s32 unk_80;
    s32 unk_84;
} Obj;
extern void *data_0215ae00;
extern s32 data_0215ae80;
extern s32 data_0215ae84;
extern char data_0215b768[];
extern char data_0215b740[];
extern char data_0215b754[];
extern char data_0215b064[];
s32 func_0207fcb0(void *mq, void *msg, s32 flags);
s32 func_020dcf28(void *arg0, s32 arg1, s32 *arg2, s32 arg3, s16 arg4);
void func_0206c7bc(u16 data, void *dest, s32 size);
s32 func_0207fd5c(void *mq, void *msg, s32 flags);
s32 func_020ddfa8(void *arg0, s32 arg1, s32 arg2);
void func_020defd8(void);
void func_020e218c(void) {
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

    data_0215b72c = 1;
    lo            = -0x8000;
    hi            = 0x7fff;
    for (;;) {
        func_0207fcb0(data_0215b768, &msg, 1);
        id  = msg & 0xffffff;
        tag = msg & 0xff000000;
        res = func_020dcf28(data_0215ae00, data_0215ae84, &data_0215ae80, 0, data_0215ae24);
        if (tag == 0x10000000) {
            if ((u32) (res + 3) <= 1) {
                zero = 0;
                func_0206c7bc(zero, (void *) data_0215ae84, data_0215ae80 * 2);
            } else if (res == -4) {
                for (j = 0; (u32) j < (u32) data_0215ae80; j++) {
                    v = ((s16 *) data_0215ae84)[j] * 15;
                    if (v > hi) {
                        v = hi;
                    } else if (v < lo) {
                        v = lo;
                    }
                    ((s16 *) data_0215ae84)[j] = v;
                }
            }
            func_0207fd5c(data_0215b740, (void *) 0x504c4159, 0);
            arg = 0xc00;
        } else {
            arg = 0;
        }
        if (res == 0) {
            res = func_020ddfa8(data_0215b064, id, arg);
        }
        if (res != -1 && res != 0) {
            p = data_0215b064;
            for (k = 0; (u32) k < 3; k++) {
                ((Obj *) p)->unk_80 = 0;
                ((Obj *) p)->unk_84 = res;
                p += 0x88;
            }
        }
        func_020defd8();
        func_0207fd5c(data_0215b754, (void *) (tag + 0x46494e), 0);
    }
}
