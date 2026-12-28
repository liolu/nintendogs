#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    u16 unk_10;
} Obj;
extern void func_020b3070(void);
s32 *func_02003928(s32 *, s32);
void func_020b2c64(s32 *, s32 *, s32);
void func_02006770(s32, void *);
void func_020b2bd4(s32 arg0) {
    data_02159b38                             = (s32) (func_02003928((s32 *) arg0, 0x14));
    ((s32 *) data_02159b38)[0]                = 0xC000;
    ((Obj *) ((s32 *) data_02159b38))->unk_10 = 0xFFFF;
    ((Obj *) ((s32 *) data_02159b38))->unk_04 = 0;
    ((Obj *) ((s32 *) data_02159b38))->unk_06 = 0;
    ((Obj *) ((s32 *) data_02159b38))->unk_08 = 0;
    ((Obj *) ((s32 *) data_02159b38))->unk_0c = 0;
    func_020b2c64(((s32 *) data_02159b38), (s32 *) ((u8 *) data_0214f954 + 0x2C), 1);
    func_02006770(0xD, func_020b3070);
}
