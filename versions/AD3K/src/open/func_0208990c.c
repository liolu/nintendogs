#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    u16 unk_10;
    u8 unk_12[0x1e];
    u8 *unk_30;
} Obj;
void func_02086134(void);
s32 func_02085f8c(void);
s32 func_02085f84(void);
void func_02085f7c(s32);
void func_02086938(s32);
s32 func_020868dc(s32 *, s16);
u16 func_020789e4(u32 arg0, u16 arg1);
u8 *func_020869ec(s32 arg0, s32 size);
void func_020890b8(void);
void func_0208990c(void) {
    s32 a;
    s32 b;
    u16 i;

    func_02086134();
    a = func_02085f8c();
    b = func_02085f84();
    func_02085f7c(a);
    func_02086938(b);

    for (i = 0; i < 8; i++) {
        ((s32(*)(s32 *, u16)) func_020868dc)((s32 *) data_0215ae78, *(u16 *) (data_0215ae7c + i * 8 + 4));
    }
    for (i = 0; i < ((Obj *) data_0215ae74)->unk_10; i++) {
        ((s32(*)(s32 *, u16)) func_020868dc)((s32 *) b, *(u16 *) (((Obj *) data_0215ae74)->unk_30 + i * 8 + 4));
    }
}
