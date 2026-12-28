/* compiler: 1.2/base */
/* func_020658c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x30];
    u32 f30;
    u32 f34;
    u32 f38;
    u8 f3c[0x94];
    u32 fd0;
} Obj;

typedef struct {
    u8 pad0[8];
    u32 f8;
} Obj2;

extern Obj data_02150bc0;
extern Obj2 data_0215638c;

u32 func_0207f9e4(u32 v);
void func_0207f9ec(u8 *p, u32 v);
void func_0207fbd4(u8 *p, u32 v);

void func_0206594c(u32 param_1) {
    Obj *o;
    u32 uVar2;

    o     = &data_02150bc0;
    uVar2 = o->f38;
    switch (uVar2) {
        case 32:
            uVar2 = func_0207f9e4(data_0215638c.f8);
            if (uVar2 != 0) {
                uVar2 = uVar2 - 1;
            }
            break;
        case 33:
            uVar2 = func_0207f9e4(data_0215638c.f8);
            if (uVar2 < 31) {
                uVar2 = uVar2 + 1;
            }
            break;
    }
    func_0207f9ec(o->f3c, uVar2);
    o->fd0 = (u32) o->f3c;
    o->f30 = param_1;
    uVar2  = o->f34 | 8;
    o->f34 = uVar2;
    func_0207fbd4(o->f3c, uVar2);
}
