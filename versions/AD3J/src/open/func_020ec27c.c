#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;
void func_020de524(s32 a0, void *a1, void *a2, void *a3, void *a4);
void func_020ec27c(s32 arg0, Obj *arg1) {
    s32 st;

    arg1->unk_04 = arg0;
    st           = arg1->unk_04;
    if (st < 1 || st > 4) {
        return;
    }
    switch (st) {
        case 1:
            func_020de524(0, &data_0213ea5c, &data_0213ea6c, &data_0213ea80, &data_0213ea94);
            break;
        case 2:
            func_020de524(0, &data_0213eaa8, &data_0213eab8, &data_0213eacc, &data_0213eae0);
            break;
        case 3:
            func_020de524(0, &data_0213eaf4, &data_0213eb04, &data_0213eb18, &data_0213eb2c);
            break;
        case 4:
            func_020de524(0, &data_0213eb40, &data_0213eb50, &data_0213eb60, &data_0213eb70);
            break;
    }
}
