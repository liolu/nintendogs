/* compiler: 1.2/base */
/* func_ov007_0215dd0c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    u32 unk_28;
    u8 unk_2c[0x8];
    u32 unk_34;
} Obj;

extern void func_ov007_02160760(void);
extern u32 func_020d7c70(u32 n, s16 *buf);
extern u32 func_020d7af4(void (*cb)(void), s16 *buf);

u32 func_ov007_02160c0c(void) {
    Obj *obj;
    s16 buf[2];

    obj = (Obj *) (*(u8 **) &data_ov007_02163ce0);
    if (obj->unk_28 != 0) {
        goto ret0;
    }
    obj->unk_34                                     = 0;
    *(u16 *) (*(u8 **) &data_ov007_02163ce0 + 0x30) = 0;
    *(u16 *) (*(u8 **) &data_ov007_02163ce0 + 0x32) = 0;
    if (func_020d7c70(2, buf) != 0) {
        return func_020d7af4(func_ov007_02160760, buf);
    }
    return 0;
ret0:
    return 0;
}
