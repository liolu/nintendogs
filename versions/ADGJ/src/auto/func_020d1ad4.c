/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e9638 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 pad_0[0x2e];
    s16 unk_2e;
    u8 pad_30[0x46];
    u16 unk_76;
    u16 unk_78;
    u8 pad_7a[0x2];
    s16 unk_7c;
    u8 pad_7e[0xb6];
    s32 unk_134;
} Obj;

extern void func_020d03e8(Obj *);
extern s32 func_020dd7f8(Obj *);
extern void func_020d0434(Obj *, s32);
extern void func_020d0368(Obj *, s32);
extern void func_020ce19c(Obj *);
extern void func_020d1bf4(Obj *);
extern s32 func_020d02fc(Obj *);
extern void func_020d055c(Obj *);
extern s32 func_0206cc68(s32);
extern void func_0206c130(s32);

static inline s32 Check(Obj *o) {
    s32 r = 0;
    if (func_020dd7f8(o) != 0) {
        r = 1;
    } else if (o->unk_134 == -3) {
        r = 1;
        func_020d0434(o, 10);
        func_020d0368(o, 0);
    }
    return r;
}

void func_020d1ad4(Obj *p) {
    switch (p->unk_2e) {
        case 0:
            func_020d03e8(p);
            break;
        case 1:
            if (Check(p) != 0) {
                return;
            }
            func_020ce19c(p);
            func_020d1bf4(p);
            break;
        case 4:
            if (func_020d02fc(p) == 0) {
                return;
            }
            func_020d055c(p);
            ((Unk1 *) data_0214b68c)->unk_24 = 1;
            if (func_0206cc68(p->unk_7c) == 0) {
                return;
            }
            p->unk_7c = -1;
            func_0206c130(0);
            p->unk_76 = 0;
            p->unk_78 = 0;
            break;
    }
}
