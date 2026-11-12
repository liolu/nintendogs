/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02035264(void *arg0, s32 arg1);
void func_0203e5ac(void *arg0, s32 arg1, s32 arg2);
s32 func_0202df7c(void *arg0);
void func_02122f74(s32 arg0);
void func_02122cf8(s8 arg0, s16 arg1);
void func_02028fd4(void *arg0, s32 arg1, s32 arg2);
void func_0203e5e8(void *arg0, s32 arg1);
s32 func_020399a4(void *arg0);
void *func_020a5fcc(void);
typedef struct W {
    u8 pad[0x6C];
    s32 v;
} W;
void func_020a5a1c(s32 arg0, s8 arg1);

void func_ov003_02172200(void *arg0) {
    s32 r;
    W *q;

    if (func_02035264(arg0, 1) != 0) {
        func_0203e5ac(arg0, 1, 0);
    }
    if (*(u16 *) ((u8 *) arg0 + 0xFC) > 0x64) {
        if (func_0202df7c(arg0) != 0) {
            func_02122f74(3);
        }
        func_02122cf8(*(s8 *) ((u8 *) arg0 + 0x88), *(s16 *) ((u8 *) arg0 + 0xF6));
        func_02028fd4(arg0, 0x57, 1);
        func_0203e5e8(arg0, 8);
        r = 1;
    } else {
        r = 0;
    }
    if (r == 0) {
        return;
    }
    if (func_020399a4(arg0) == 0) {
        return;
    }
    q    = (W *) ((u8 *) func_020a5fcc() + 0x88);
    q->v = 0;
    func_020a5a1c(2, *(s8 *) ((u8 *) arg0 + 0x88));
}
