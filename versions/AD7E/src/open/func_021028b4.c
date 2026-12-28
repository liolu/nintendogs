#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_0210363c(void *arg0);
void func_021028fc(void *arg0);

void func_021028b4(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
        case 1:
            break;
        case 2:
            func_0210363c(arg0);
            break;
        case 3:
            func_021028fc(arg0);
            break;
    }
}
