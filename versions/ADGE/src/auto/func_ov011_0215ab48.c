/* compiler: 1.2/base */
/* func_ov011_0215caa8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x864];
    u16 unk_864;
    u16 unk_866;
    s16 unk_868;
    u16 unk_86a;
    u16 unk_86c;
    u16 unk_86e;
    u8 unk_870[0x8];
    u16 unk_878;
    u16 unk_87a;
} Obj;

extern void func_ov011_0215ac2c(void);
extern u32 func_020038a8(u8 *p, u32 v);
extern u32 func_020c8068(u8 *p, u32 a, u32 b, u32 c);
extern void func_0206cbc4(u32 a, u32 b, u32 c);
extern void func_0208a664(u32 a, u32 b, u32 c);
extern void func_02089640(u32 a);

u32 *func_ov011_0215ab48(u8 *p) {
    u32 *puVar2;
    u32 iVar1;
    vu16 z;

    puVar2                      = (u32 *) func_020038a8(p, 0x908);
    *puVar2                     = 0;
    puVar2[1]                   = func_020c8068(p, 0, 164, 0);
    *(u32 *) (puVar2[1] + 0x74) = (u32) func_ov011_0215ac2c;
    z                           = 0;
    func_0206cbc4(z, (u32) ((u8 *) puVar2 + 8), 0x85c);
    *(u16 *) (puVar2 + 2)                 = 0;
    puVar2[4]                             = 0x1000;
    puVar2[5]                             = 0x1000;
    iVar1                                 = 0x87c;
    ((Obj *) puVar2)->unk_864 = 0;
    ((Obj *) puVar2)->unk_866 = 3;
    ((Obj *) puVar2)->unk_868 = *(s16 *) ((u8 *) puVar2 + 2048 + 102);
    ((Obj *) puVar2)->unk_86a = 0;
    ((Obj *) puVar2)->unk_86c = ((Obj *) puVar2)->unk_86a;
    ((Obj *) puVar2)->unk_86e = 0;
    puVar2[0x21c]                         = 0;
    puVar2[0x21d]                         = 1;
    ((Obj *) puVar2)->unk_878 = 0;
    ((Obj *) puVar2)->unk_87a = 0;
    func_0208a664((u32) ((u8 *) puVar2 + iVar1), 0, (u32) (puVar2 + 2));
    func_02089640(((Obj *) puVar2)->unk_86a);
    return puVar2;
}
