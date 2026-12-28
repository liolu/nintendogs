/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164afc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02026c94(u8 *);
extern void func_020255b8(u8 *);
extern void func_0202da70(u8 *, u32);
extern u32 func_020281a0(u8 *);
extern void func_02009478(u8 *, s32, s32, u32 *, s32);
extern void func_02023600(u8 *);
extern void func_021189f0(s32);

void func_ov003_02162b9c(Obj *p) {
    u32 L[3];
    s32 iVar;
    u32 uVar1;

    p->unk_152 = 0x4c;
    p->unk_154 = 0x43;
    p->unk_97  = 4;
    func_02026c94((u8 *) p);
    func_020255b8((u8 *) p);
    func_0202da70((u8 *) p, ((Unk1 *) data_0213bf10)->unk_10);
    *(T3 *) L                  = *(T3 *) ((u8 *) p + 0x2dc);
    uVar1                      = func_020281a0((u8 *) p);
    iVar                       = (s32) L[1] + ((s32) ((((s64) (s32) uVar1) * (s64) 0x1ccd + 0x800) >> 12));
    L[1]                       = iVar;
    *(T3 *) ((u8 *) p + 0x490) = *(T3 *) L;
    func_02009478((u8 *) p, 0x4f, 0, L, 1);
    func_02009478((u8 *) p, 0x49, 0, L, 1);
    func_02009478((u8 *) p, 0x4a, 0, L, 1);
    func_02009478((u8 *) p, 0x4b, 0, L, 1);
    func_02009478((u8 *) p, 0x4c, 0, L, 1);
    func_02009478((u8 *) p, 0x4d, 0, L, 1);
    func_02009478((u8 *) p, 0x4e, 0, L, 1);
    func_02023600((u8 *) p);
    func_021189f0(0x45);
}
