#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

void func_020399ec(void *arg0);
void func_020399ac(void *arg0);
void func_0203996c(void *arg0);
void func_02039920(void *arg0);
void func_020398e4(void *arg0);
void func_020398a8(void *arg0);

extern void func_020398a8(void *arg0);
extern void func_020398e4(void *arg0);
extern void func_02039920(void *arg0);
extern void func_0203996c(void *arg0);
extern void func_020399ac(void *arg0);
extern void func_020399ec(void *arg0);
void func_02039818(Obj *arg0) {
    switch (arg0->unk_8b) {
        case 5:
            func_020398a8(arg0);
            break;
        case 4:
            func_020398e4(arg0);
            break;
        case 3:
            func_02039920(arg0);
            break;
        case 2:
            func_0203996c(arg0);
            break;
        case 1:
            func_020399ac(arg0);
            break;
        case 0:
            func_020399ec(arg0);
            break;
    }
}
