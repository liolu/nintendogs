/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c6e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2295];
    s8 unk_2295;
} Unk2;

typedef struct {
    u8 unk_00[0x2274];
    s8 unk_2274;
    u8 unk_2275[0x20];
    s8 unk_2295;
} Unk1;

typedef struct {
    u8 unk_00[0x33ac];
    s32 unk_33ac;
    u8 unk_33b0[0x314];
    u8 *unk_36c4;
} Obj;

extern void func_02105824(void);

void func_ov004_0215a788(void) {
    Unk1 *y;
    s32 s;
    s32 k;
    y = (Unk1 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4);
    s = y->unk_2274;
    if (s >= 0) {
        *((u8 *) y + s + 0x2270) = 0;
        y                        = (Unk1 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4);
        y->unk_2274              = -1;
    } else {
        k = y->unk_2295;
        if (k >= 0) {
            *((u8 *) y + k + 0x2285) = 0;
            {
                Unk2 *z                   = (Unk2 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4);
                s32 k2                    = z->unk_2295;
                *((u8 *) z + k2 + 0x228d) = 1;
            }
            y                                       = (Unk1 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4);
            y->unk_2295                             = -1;
            ((Obj *) data_ov004_0216e3c0)->unk_33ac = -1;
        }
    }
    y                    = (Unk1 *) (((Obj *) data_ov004_0216e3c0)->unk_36c4);
    *((u8 *) y + 0x2315) = 0;
    func_02105824();
}
