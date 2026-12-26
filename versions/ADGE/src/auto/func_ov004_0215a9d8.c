/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c938 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct { s8 v[3][3]; } Tbl33;
typedef struct { s32 v[8]; } Map8;

typedef struct {
    u8 unk_00[0x22a2];
    s8 f22a2;
    u8 pad1[0x2305 - 0x22a3];
    u8 f2305;
    u8 pad2[0x2314 - 0x2306];
    s8 f2314;
} Work;

typedef struct {
    u8 unk_00[0x36c4];
    Work *work;
} Mgr;

extern Mgr *data_ov004_0216e3c0;
extern const s8 data_ov004_0216ddf4[][4];
extern const Tbl33 data_ov004_0216df50;
extern const Map8 data_ov004_0216dfcc;

void func_ov004_0215a9d8(s32 param_1)
{
    Tbl33 tbl = data_ov004_0216df50;
    Map8 map = data_ov004_0216dfcc;
    Work *w = data_ov004_0216e3c0->work;
    w->f2314 += tbl.v[map.v[data_ov004_0216ddf4[w->f2305][w->f22a2]]][param_1];
}
