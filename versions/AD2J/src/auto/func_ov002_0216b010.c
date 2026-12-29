/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170610 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
} Unk1;

extern void func_0203007c(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0203d6f4(u8 *p);
extern void func_020e8eac(void);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Lo;

typedef struct {
    u8 unk_00[0x188];
    u32 flags;
} Obj;

void func_ov002_0216b010(Unk1 *p) {
    u32 fl;
    Lo *l     = (Lo *) (u8 *) p;
    l->s0     = 18;
    l->s1     = 1;
    p->unk_93 = 5;
    p->unk_98 = 1;
    func_0203007c((u8 *) p);
    func_0202eec4((u8 *) p);
    fl                        = ((Obj *) (u8 *) p)->flags;
    ((Obj *) (u8 *) p)->flags = fl | 1;
    func_0203d6f4((u8 *) p);
    if (*(u16 *) data_021554b0 == 1) {
        func_020e8eac();
    }
}
