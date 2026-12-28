#include "m2c.h"

#include "globals.h"

extern s32 data_0215ae78;
extern s32 data_02140b18[];
extern s32 data_02140b24[];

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

extern T2 data_0215aebc[];

void func_02089ac8(s32 arg0) {
    int i;
    int j;

    data_0215ae78 = arg0;
    for (i = 0; i < 8; i++) {
        ((T1 *) data_0215ae7c)[i].p = data_02140b18;
        ((T1 *) data_0215ae7c)[i].a = 0xFF;
        ((T1 *) data_0215ae7c)[i].b = 0;
    }
    for (j = 0; j < 7; j++) {
        data_0215aebc[j].a = (s32) data_02140b24;
        data_0215aebc[j].b = 0;
        data_0215aebc[j].c = 0;
        data_0215aebc[j].d = 0;
        data_0215aebc[j].e = 0;
        data_0215aebc[j].f = 0;
        data_0215aebc[j].g = 0;
        data_0215aebc[j].h = 0;
    }
}
