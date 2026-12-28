/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_ov005_0216229c(void *);
void func_ov005_02162864(void *);

void func_ov005_02162244(Obj *arg0) {
    s16 t;

    t = arg0->unk_90;
    if (t == 0) {
        return;
    }
    switch (t) {
        case 2:
            func_ov005_02162864(arg0);
            return;
        case 3:
            func_ov005_0216229c(arg0);
            return;
    }
}
