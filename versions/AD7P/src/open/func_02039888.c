#include "m2c.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
} Obj;

void func_02039a5c(void *arg0);
void func_02039a1c(void *arg0);
void func_020399dc(void *arg0);
void func_02039990(void *arg0);
void func_02039954(void *arg0);
void func_02039918(void *arg0);

extern void func_02039918(void *arg0);
extern void func_02039954(void *arg0);
extern void func_02039990(void *arg0);
extern void func_020399dc(void *arg0);
extern void func_02039a1c(void *arg0);
extern void func_02039a5c(void *arg0);
void func_02039888(Obj *arg0) {
    switch (arg0->unk_8b) {
        case 5:
            func_02039918(arg0);
            break;
        case 4:
            func_02039954(arg0);
            break;
        case 3:
            func_02039990(arg0);
            break;
        case 2:
            func_020399dc(arg0);
            break;
        case 1:
            func_02039a1c(arg0);
            break;
        case 0:
            func_02039a5c(arg0);
            break;
    }
}
