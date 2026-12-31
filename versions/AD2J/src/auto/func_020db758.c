/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f346c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    u16 unk_06;
} Entry;

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Res;

typedef struct {
    u8 unk_00[0x1c];
    s16 unk_1c;
} Obj;

typedef struct {
    s16 unk_00;
    s16 unk_02;
} Pair;

typedef struct {
    u8 unk_00[0x104];
    Pair unk_104;
} Work;

extern u8 data_0213e1bc[];
extern u8 data_0213e1c0[];
extern s32 func_01ffda04(s32 a);
extern s32 func_02031abc(s32 a);
extern u8 *func_02103718(s32 a);
extern s32 func_0204c05c(void);
extern Entry *func_020efac8(s32 a, s32 b);
extern u8 *func_0210047c(u32 a, s32 b, s32 c);

static inline Entry *GetEntry(Pair *p) {
    return func_020efac8(p->unk_00, p->unk_02);
}

u8 *func_020db758(u32 kind, s32 which) {
    s32 index = 0;
    u8 *r     = data_0213e1bc;
    s32 obj;

    switch (kind) {
        case 0x30000:
            r = func_02103718(func_02031abc(func_01ffda04(((Obj *) data_021554b0)->unk_1c))) + 12;
            break;
        case 0x30002:
            if (which == 0) {
                index = func_0204c05c();
            } else if (which == 1) {
                index = ((Obj *) data_021554b0)->unk_1c;
            }
            obj = func_01ffda04(index);
            if (obj != 0) {
                r = (u8 *) (func_02031abc(obj) + 120);
            }
            break;
        case 0x30006:
            r = func_0210047c(((Res *) data_021569e4)->unk_10, GetEntry(&((Work *) data_021554c8)->unk_104)->unk_06, 0);
            break;
        case 0x30014:
            r = func_0210047c(((Res *) data_021569e4)->unk_10, GetEntry(&((Work *) data_021554c8)->unk_104)->unk_06, 1);
            break;
        case 0x30015:
            switch (GetEntry(&((Work *) data_021554c8)->unk_104)->unk_04) {
                case 0:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 1);
                    break;
                case 1:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 3);
                    break;
                case 2:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 4);
                    break;
                case 3:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 0);
                    break;
                case 4:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 2);
                    break;
                case 5:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 5);
                    break;
                case 6:
                    r = func_0210047c(((Res *) data_021569e4)->unk_10, 4000, 6);
                    break;
                default:
                    r = data_0213e1c0;
                    break;
            }
            break;
    }
    return r;
}
