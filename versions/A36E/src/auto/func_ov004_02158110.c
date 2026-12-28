/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c130 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2295];
    s8 unk_2295;
    u8 unk_2296[0x7e];
    s8 unk_2314;
} Unk1;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

extern void func_0209e178(s32 a);

void func_ov004_02158110(void) {
    Unk1 *A;
    u8 *a;
    s32 s;

    A = (Unk1 *) (((Obj *) data_ov004_0216c300)->unk_36c4);
    s = A->unk_2295;
    if (s >= 0) {
        a            = (u8 *) A + s + 0x2000;
        *(a + 0x28d) = 2;
    }
    A                            = (Unk1 *) (((Obj *) data_ov004_0216c300)->unk_36c4);
    *((u8 *) A + 0x2000 + 0x314) = A->unk_2314 - 3;
    func_0209e178(10);
}
