#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x1e];
    u8 *unk_30;
} Obj;
void func_02002f94(void);
s32 func_02002dec(void);
s32 func_02002de4(void);
void func_02002ddc(s32);
void func_02003790(s32);
s32 func_02003734(s32 *, s16);
u16 func_020ad6d8(u32 arg0, u16 arg1);
u8 *func_02003844(s32 arg0, s32 size);
void func_02005f10(void);
void func_02006764(void) {
    s32 a;
    s32 b;
    u16 i;

    func_02002f94();
    a = func_02002dec();
    b = func_02002de4();
    func_02002ddc(a);
    func_02003790(b);

    for (i = 0; i < 8; i++) {
        ((s32(*)(s32 *, u16)) func_02003734)((s32 *) data_02149e6c, *(u16 *) (data_02149e70 + i * 8 + 4));
    }
    for (i = 0; i < ((Obj *) data_02149e68)->unk_10; i++) {
        ((s32(*)(s32 *, u16)) func_02003734)((s32 *) b, *(u16 *) (((Obj *) data_02149e68)->unk_30 + i * 8 + 4));
    }
}
