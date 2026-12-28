#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Obj;

void func_02116be0(void *arg0);
void func_02115ea0(void *arg0);

void func_02115e58(Obj *arg0) {
    switch (arg0->unk_90) {
        case 0:
        case 1:
            break;
        case 2:
            func_02116be0(arg0);
            break;
        case 3:
            func_02115ea0(arg0);
            break;
    }
}
