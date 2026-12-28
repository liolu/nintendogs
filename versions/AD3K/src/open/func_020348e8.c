#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

void func_02034abc(void *arg0);
void func_02034a7c(void *arg0);
void func_02034a3c(void *arg0);
void func_020349f0(void *arg0);
void func_020349b4(void *arg0);
void func_02034978(void *arg0);

extern void func_02034978(void *arg0);
extern void func_020349b4(void *arg0);
extern void func_020349f0(void *arg0);
extern void func_02034a3c(void *arg0);
extern void func_02034a7c(void *arg0);
extern void func_02034abc(void *arg0);
void func_020348e8(Obj *arg0) {
    switch (arg0->unk_8b) {
        case 5:
            func_02034978(arg0);
            break;
        case 4:
            func_020349b4(arg0);
            break;
        case 3:
            func_020349f0(arg0);
            break;
        case 2:
            func_02034a3c(arg0);
            break;
        case 1:
            func_02034a7c(arg0);
            break;
        case 0:
            func_02034abc(arg0);
            break;
    }
}
