/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215c614 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x295];
    s8 unk_295;
} Unk2;

typedef struct {
    u8 unk_00[0x2295];
    s8 unk_2295;
} Unk1;

typedef struct {
    u8 unk_00[0x33ac];
    s32 unk_33ac;
    u8 unk_33b0[0x314];
    u8 *unk_36c4;
} Obj;

extern void func_0211b588(void);

void func_ov003_02157074(void) {
    s32 i3;
    Unk1 *q;
    Unk2 *a;

    q  = (Unk1 *) (((Obj *) data_ov003_0216ac60)->unk_36c4);
    i3 = q->unk_2295;
    if (i3 >= 0) {
        a                                       = (Unk2 *) ((u8 *) q + i3 + 0x2000);
        *((u8 *) a + 0x285)                     = 0;
        q                                       = (Unk1 *) (((Obj *) data_ov003_0216ac60)->unk_36c4);
        a                                       = (Unk2 *) ((u8 *) q + 0x2000);
        a->unk_295                              = -1;
        ((Obj *) data_ov003_0216ac60)->unk_33ac = -1;
    }
    q                   = (Unk1 *) (((Obj *) data_ov003_0216ac60)->unk_36c4);
    a                   = (Unk2 *) ((u8 *) q + 0x2000);
    *((u8 *) a + 0x315) = 0;
    func_0211b588();
}
