/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170630 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
} Unk1;

extern void func_0202674c(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_02112078(void);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Lo;

typedef struct {
    u8 unk_00[0x948];
    u32 flags;
} Obj;

void func_ov003_0216e6d0(Unk1 *p) {
    u32 fl;
    Lo *l     = (Lo *) (u8 *) p;
    l->s0     = 18;
    l->s1     = 1;
    p->unk_93 = 5;
    p->unk_98 = 1;
    func_0202674c((u8 *) p);
    func_02025594((u8 *) p);
    fl                        = ((Obj *) (u8 *) p)->flags;
    ((Obj *) (u8 *) p)->flags = fl | 1;
    func_02033e78((u8 *) p);
    if (*(u16 *) data_02159e9c == 1) {
        func_02112078();
    }
}
