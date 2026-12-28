/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_ov005_02165798(void *);
void func_ov005_02165af4(void *);

void func_ov005_02165740(Obj *arg0) {
    s16 t;

    t = arg0->unk_90;
    if (t == 0) {
        return;
    }
    switch (t) {
        case 2:
            func_ov005_02165af4(arg0);
            return;
        case 3:
            func_ov005_02165798(arg0);
            return;
    }
}
