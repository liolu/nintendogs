#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_020ff9cc(void *arg0);
void func_020fec8c(void *arg0);

void func_020fec44(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
        case 1:
            break;
        case 2:
            func_020ff9cc(arg0);
            break;
        case 3:
            func_020fec8c(arg0);
            break;
    }
}
