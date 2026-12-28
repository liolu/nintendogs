#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

void func_020395cc(void *arg0);
void func_0203958c(void *arg0);
void func_0203954c(void *arg0);
void func_02039500(void *arg0);
void func_020394c4(void *arg0);
void func_02039488(void *arg0);

extern void func_02039488(void *arg0);
extern void func_020394c4(void *arg0);
extern void func_02039500(void *arg0);
extern void func_0203954c(void *arg0);
extern void func_0203958c(void *arg0);
extern void func_020395cc(void *arg0);
void func_020393f8(Obj *arg0) {
    switch (arg0->unk_8b) {
        case 5:
            func_02039488(arg0);
            break;
        case 4:
            func_020394c4(arg0);
            break;
        case 3:
            func_02039500(arg0);
            break;
        case 2:
            func_0203954c(arg0);
            break;
        case 1:
            func_0203958c(arg0);
            break;
        case 0:
            func_020395cc(arg0);
            break;
    }
}
