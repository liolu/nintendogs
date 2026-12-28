#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    void *unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    void *unk_18;
} Obj;

typedef struct Unk02085f9c {
    u8 unk00[4];
    s32 unk04;
    void *unk08;
    void *unk0C;
    void *unk10;
    void *unk14;
    void *unk18;
} Unk02085f9c;

s32 func_02086134(void);
s32 func_02086124(void);
s32 func_02086750(s32);
void func_0208685c(s32);
void func_02083f74(s32, s32);
void func_02083f20(s32, s32);
s32 func_02085f9c(Obj *arg0, s32 arg1) {
    Unk1 *ctx;
    s32 old0c;
    s32 old10;
    s32 old14;
    s32 result;

    arg0->unk_18 = ((void *) data_0215a5a4);
    ctx          = (Unk1 *) ((u8 *) arg0->unk_18);
    if ((u8 *) ctx != NULL) {
        old0c = ctx->unk_0c;
        old10 = ctx->unk_10;
        old14 = ctx->unk_14;
    } else {
        old0c = func_02086134();
        old10 = func_02086124();
        old14 = 0;
    }
    arg0->unk_0c = func_02086750(old0c);
    if (old10 == 0) {
        arg0->unk_10 = 0;
    } else {
        arg0->unk_10 = func_02086750(old10);
    }
    if (old14 == 0) {
        arg0->unk_14 = 0;
    } else {
        arg0->unk_14 = func_02086750(old14);
    }
    data_0215a5a4 = (s32) ((u8 *) arg0);
    if (arg0->unk_04 != -1) {
        func_02083f74(0, arg0->unk_04);
    }
    result = ((s32(*)(s32)) arg0->unk_08)(arg1);
    if (arg0->unk_04 != -1) {
        func_02083f20(0, arg0->unk_04);
    }
    data_0215a5a4 = (s32) (arg0->unk_18);
    func_0208685c(arg0->unk_0c);
    arg0->unk_0c = 0;
    if (arg0->unk_10 != 0) {
        func_0208685c(arg0->unk_10);
        arg0->unk_10 = 0;
    }
    if (arg0->unk_14 != 0) {
        func_0208685c(arg0->unk_14);
        arg0->unk_14 = 0;
    }
    return result;
}
