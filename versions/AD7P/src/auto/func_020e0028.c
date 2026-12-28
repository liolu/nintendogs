/* compiler: 1.2/base */
/* func_020dfd3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
} Unk1;

typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
} Obj;
extern u32 data_02145238;
extern u8 data_0215b11c[];
extern u8 data_0215b114[];
extern u8 data_0215b138[];
extern u8 data_0215b110[];
extern void func_020021e4(void);
extern void func_02002d38(void);
extern void func_020027d4(u32 a);
extern void func_020027bc(u32 a);

u8 *func_020e0028(u32 param_1, u32 param_2) {
    u8 *base;
    u16 z;
    z = 0;
    func_020021e4();
    func_02002d38();
    func_020027d4(1);
    func_020027bc(data_02145238);
    base                             = data_0215b11c;
    ((Obj *) base)->unk_00           = 3;
    ((Obj *) base)->unk_04           = param_1;
    ((Obj *) base)->unk_08           = param_2;
    ((Obj *) base)->unk_0c           = 0x105d;
    ((Obj *) base)->unk_10           = 1;
    ((Obj *) base)->unk_14           = 0;
    *(u32 *) data_0215b114           = 1;
    *(u16 *) data_0215b138           = z;
    ((Unk1 *) data_0215b138)->unk_04 = z;
    ((Unk1 *) data_0215b138)->unk_02 = z;
    *(u32 *) data_0215b110           = 0;
    return base;
}
