/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0215c57c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_0211b588(void);
extern void func_ov003_021574ec(void);

void func_ov003_02156fdc(void) {
    u32 iVar2 = 0x2a2;
    Unk1 *y;
    u32 c1    = 0x29e;
    u32 iVar3 = 0x315;

    y                                                = (Unk1 *) (((Obj *) data_ov003_0216ac60)->unk_36c4);
    *(u8 *) ((u8 *) y + (y->unk_22a2) + 0x2000 + c1) = 0;
    y                                                = (Unk1 *) (((Obj *) data_ov003_0216ac60)->unk_36c4);
    *(s8 *) ((u8 *) y + 0x2000 + iVar2)              = -1;
    y                                                = (Unk1 *) (((Obj *) data_ov003_0216ac60)->unk_36c4);
    *(u8 *) ((u8 *) y + 0x2000 + iVar3)              = 0;
    func_0211b588();
    func_ov003_021574ec();
}
