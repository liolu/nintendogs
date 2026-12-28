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
extern u32 data_0213f2dc;
extern u8 data_02153d34[];
extern u8 data_02153d2c[];
extern u8 data_02153d50[];
extern u8 data_02153d28[];
extern void func_0200216c(void);
extern void func_02002cb8(void);
extern void func_02002754(u32 a);
extern void func_0200273c(u32 a);

u8 *func_020bd68c(u32 param_1, u32 param_2) {
    u8 *base;
    u16 z;
    z = 0;
    func_0200216c();
    func_02002cb8();
    func_02002754(1);
    func_0200273c(data_0213f2dc);
    base                             = data_02153d34;
    ((Obj *) base)->unk_00           = 3;
    ((Obj *) base)->unk_04           = param_1;
    ((Obj *) base)->unk_08           = param_2;
    ((Obj *) base)->unk_0c           = 0x105d;
    ((Obj *) base)->unk_10           = 1;
    ((Obj *) base)->unk_14           = 0;
    *(u32 *) data_02153d2c           = 1;
    *(u16 *) data_02153d50           = z;
    ((Unk1 *) data_02153d50)->unk_04 = z;
    ((Unk1 *) data_02153d50)->unk_02 = z;
    *(u32 *) data_02153d28           = 0;
    return base;
}
