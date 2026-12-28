/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2318];
    s8 unk_2318;
    s8 unk_2319;
} Unk1;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;
void func_ov004_0215a2bc(void) {
    Unk1 *h;
    h                          = (Unk1 *) (((Obj *) data_ov004_0216e3e0)->unk_36c4);
    ((u8 *) h + 0x2000)[0x318] = h->unk_2318 + 1;
    h                          = (Unk1 *) (((Obj *) data_ov004_0216e3e0)->unk_36c4);
    ((u8 *) h + 0x2000)[0x319] = h->unk_2319 + 1;
}
