/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201dea4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0xaf];
    s16 unk_164;
} Unk1;

extern void func_020304cc(u8 *p);
extern void func_0202f4d0(u8 *p);
extern void func_020356fc(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u16 s1;
} Obj;

void func_02027840(Unk1 *p) {
    s32 s;
    s16 uVar1;
    int *q;
    s32 iVar2;
    ((Obj *) (u8 *) p)->s0 = 0x111;
    s                      = p->unk_164;
    if (s == 0x11) {
        goto c17;
    }
    if (s != 0x12) {
        goto def;
    }
    goto c18;
c17:
    uVar1 = 18;
    goto join;
c18:
    uVar1 = 17;
    goto join;
def:
    q     = (int *) data_0214a674;
    iVar2 = *q * 0x10dcd + 1;
    *q    = iVar2;
    uVar1 = (s16) (0x11 + (u16) ((u32) (iVar2 << 16) >> 31));
join:
    ((Obj *) (u8 *) p)->s1 = uVar1;
    p->unk_97              = 4;
    p->unk_98              = 6;
    func_020304cc((u8 *) p);
    func_0202f4d0((u8 *) p);
    func_020356fc((u8 *) p);
}
