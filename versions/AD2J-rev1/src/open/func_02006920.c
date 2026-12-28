#include "m2c.h"

#include "globals.h"

extern s32 data_0214b02c;
extern s32 data_021338ec[];
extern s32 data_021338f8[];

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

extern T2 data_0214b070[];

void func_02006920(s32 arg0) {
    int i;
    int j;

    data_0214b02c = arg0;
    for (i = 0; i < 8; i++) {
        ((T1 *) data_0214b030)[i].p = data_021338ec;
        ((T1 *) data_0214b030)[i].a = 0xFF;
        ((T1 *) data_0214b030)[i].b = 0;
    }
    for (j = 0; j < 7; j++) {
        data_0214b070[j].a = (s32) data_021338f8;
        data_0214b070[j].b = 0;
        data_0214b070[j].c = 0;
        data_0214b070[j].d = 0;
        data_0214b070[j].e = 0;
        data_0214b070[j].f = 0;
        data_0214b070[j].g = 0;
        data_0214b070[j].h = 0;
    }
}
