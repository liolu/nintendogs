/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020595ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98[0x3d4];
    u32 unk_464;
} Unk1;

extern void func_02026420(int p);
extern void func_02025648(int p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
} Obj;

void func_02058f34(Unk1 *param_1) {
    int iVar1;
    int *piVar2;

    ((Obj *) (int) param_1)->s0 = 238;
    param_1->unk_97             = 1;
    func_02026420((int) param_1);
    func_02025648((int) param_1);
    piVar2           = data_0214b484;
    iVar1            = *piVar2 * 0x10dcd + 1;
    *piVar2          = iVar1;
    param_1->unk_464 = (u16) ((u32) (iVar1 * 0x10000) >> 0x1f);
}
