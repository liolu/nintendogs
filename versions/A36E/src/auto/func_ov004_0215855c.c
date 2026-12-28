/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c57c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x22a2];
    s8 unk_22a2;
} Unk1;

typedef struct {
    u8 unk_00[0x36c4];
    u8 *unk_36c4;
} Obj;

extern void func_020d13a8(void);
extern void func_ov004_02158a6c(void);

void func_ov004_0215855c(void) {
    u32 iVar2 = 0x2a2;
    Unk1 *y;
    u32 c1    = 0x29e;
    u32 iVar3 = 0x315;

    y                                                = (Unk1 *) (((Obj *) data_ov004_0216c300)->unk_36c4);
    *(u8 *) ((u8 *) y + (y->unk_22a2) + 0x2000 + c1) = 0;
    y                                                = (Unk1 *) (((Obj *) data_ov004_0216c300)->unk_36c4);
    *(s8 *) ((u8 *) y + 0x2000 + iVar2)              = -1;
    y                                                = (Unk1 *) (((Obj *) data_ov004_0216c300)->unk_36c4);
    *(u8 *) ((u8 *) y + 0x2000 + iVar3)              = 0;
    func_020d13a8();
    func_ov004_02158a6c();
}
