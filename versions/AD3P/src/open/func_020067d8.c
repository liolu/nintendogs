#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x1e];
    u8 *unk_30;
} Obj;
void func_02003008(void);
s32 func_02002e60(void);
s32 func_02002e58(void);
void func_02002e50(s32);
void func_02003804(s32);
s32 func_020037a8(s32 *, s16);
u16 func_0207d93c(u32 arg0, u16 arg1);
u8 *func_020038b8(s32 arg0, s32 size);
void func_02005f84(void);
void func_020067d8(void) {
    s32 a;
    s32 b;
    u16 i;

    func_02003008();
    a = func_02002e60();
    b = func_02002e58();
    func_02002e50(a);
    func_02003804(b);

    for (i = 0; i < 8; i++) {
        ((s32(*)(s32 *, u16)) func_020037a8)((s32 *) data_0214ef2c, *(u16 *) (data_0214ef30 + i * 8 + 4));
    }
    for (i = 0; i < ((Obj *) data_0214ef28)->unk_10; i++) {
        ((s32(*)(s32 *, u16)) func_020037a8)((s32 *) b, *(u16 *) (((Obj *) data_0214ef28)->unk_30 + i * 8 + 4));
    }
}
