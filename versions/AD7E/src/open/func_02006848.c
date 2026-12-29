#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x1e];
    u8 *unk_30;
} Obj;
void func_02003078(void);
s32 func_02002ed0(void);
s32 func_02002ec8(void);
void func_02002ec0(s32);
void func_02003874(s32);
s32 func_02003818(s32 *, s16);
u16 func_0207d984(u32 arg0, u16 arg1);
u8 *func_02003928(s32 arg0, s32 size);
void func_02005ff4(void);
void func_02006848(void) {
    s32 a;
    s32 b;
    u16 i;

    func_02003078();
    a = func_02002ed0();
    b = func_02002ec8();
    func_02002ec0(a);
    func_02003874(b);

    for (i = 0; i < 8; i++) {
        ((s32(*)(s32 *, u16)) func_02003818)((s32 *) data_0214f730, *(u16 *) (data_0214f734 + i * 8 + 4));
    }
    for (i = 0; i < ((Obj *) data_0214f72c)->unk_10; i++) {
        ((s32(*)(s32 *, u16)) func_02003818)((s32 *) b, *(u16 *) (((Obj *) data_0214f72c)->unk_30 + i * 8 + 4));
    }
}
