#include "m2c.h"

#include "globals.h"

extern s32 data_0214ef2c;
extern s32 data_0213690c[];
extern s32 data_02136918[];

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

extern T2 data_0214ef70[];

void func_02006994(s32 arg0) {
    int i;
    int j;

    data_0214ef2c = arg0;
    for (i = 0; i < 8; i++) {
        ((T1 *) data_0214ef30)[i].p = data_0213690c;
        ((T1 *) data_0214ef30)[i].a = 0xFF;
        ((T1 *) data_0214ef30)[i].b = 0;
    }
    for (j = 0; j < 7; j++) {
        data_0214ef70[j].a = (s32) data_02136918;
        data_0214ef70[j].b = 0;
        data_0214ef70[j].c = 0;
        data_0214ef70[j].d = 0;
        data_0214ef70[j].e = 0;
        data_0214ef70[j].f = 0;
        data_0214ef70[j].g = 0;
        data_0214ef70[j].h = 0;
    }
}
