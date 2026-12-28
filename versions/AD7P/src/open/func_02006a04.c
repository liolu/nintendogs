#include "m2c.h"

#include "globals.h"

extern s32 data_0214f830;
extern s32 data_021371ac[];
extern s32 data_021371b8[];

typedef struct {
    void *p;
    u16 a;
    u16 b;
} T1;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u16 e;
    s32 f;
    u16 g;
    s32 h;
} T2;

extern T2 data_0214f874[];

void func_02006a04(s32 arg0) {
    int i;
    int j;

    data_0214f830 = arg0;
    for (i = 0; i < 8; i++) {
        ((T1 *) data_0214f834)[i].p = data_021371ac;
        ((T1 *) data_0214f834)[i].a = 0xFF;
        ((T1 *) data_0214f834)[i].b = 0;
    }
    for (j = 0; j < 7; j++) {
        data_0214f874[j].a = (s32) data_021371b8;
        data_0214f874[j].b = 0;
        data_0214f874[j].c = 0;
        data_0214f874[j].d = 0;
        data_0214f874[j].e = 0;
        data_0214f874[j].f = 0;
        data_0214f874[j].g = 0;
        data_0214f874[j].h = 0;
    }
}
