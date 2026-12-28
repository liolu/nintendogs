#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_020edfb4(void *arg0);
void func_020ed274(void *arg0);

void func_020ed22c(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
        case 1:
            break;
        case 2:
            func_020edfb4(arg0);
            break;
        case 3:
            func_020ed274(arg0);
            break;
    }
}
