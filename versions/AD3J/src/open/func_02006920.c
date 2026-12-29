#include "m2c.h"

#include "globals.h"

extern s32 data_02149e6c;
extern s32 data_0213284c[];
extern s32 data_02132858[];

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

extern T2 data_02149eb0[];

void func_02006920(s32 arg0) {
    int i;
    int j;

    data_02149e6c = arg0;
    for (i = 0; i < 8; i++) {
        ((T1 *) data_02149e70)[i].p = data_0213284c;
        ((T1 *) data_02149e70)[i].a = 0xFF;
        ((T1 *) data_02149e70)[i].b = 0;
    }
    for (j = 0; j < 7; j++) {
        data_02149eb0[j].a = (s32) data_02132858;
        data_02149eb0[j].b = 0;
        data_02149eb0[j].c = 0;
        data_02149eb0[j].d = 0;
        data_02149eb0[j].e = 0;
        data_02149eb0[j].f = 0;
        data_02149eb0[j].g = 0;
        data_02149eb0[j].h = 0;
    }
}
