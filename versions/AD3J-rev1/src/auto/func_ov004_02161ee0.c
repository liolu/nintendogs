/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_ov004_02161f38(void *);
void func_ov004_02162500(void *);

void func_ov004_02161ee0(Obj *arg0) {
    s16 t;

    t = arg0->unk_90;
    if (t == 0) {
        return;
    }
    switch (t) {
        case 2:
            func_ov004_02162500(arg0);
            return;
        case 3:
            func_ov004_02161f38(arg0);
            return;
    }
}
