/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201dea4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214da84;
extern void func_02026b9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_0202bdcc(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u16 s1; } Obj;

void func_0201de94(u8 *p)
{
    s32 s;
    s16 uVar1;
    int *q;
    s32 iVar2;
    ((Obj *)p)->s0 = 0x111;
    s = *(s16 *)(p + 0x164);
    if (s == 0x11) goto c17;
    if (s != 0x12) goto def;
    goto c18;
c17:
    uVar1 = 18;
    goto join;
c18:
    uVar1 = 17;
    goto join;
def:
    q = (int *)data_0214da84;
    iVar2 = *q * 0x10dcd + 1;
    *q = iVar2;
    uVar1 = (s16)(0x11 + (u16)((u32)(iVar2 << 16) >> 31));
join:
    ((Obj *)p)->s1 = uVar1;
    *(u8 *)(p + 151) = 4;
    *(u8 *)(p + 152) = 6;
    func_02026b9c(p);
    func_02025ba0(p);
    func_0202bdcc(p);
}
