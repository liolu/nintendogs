/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e9268 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_027c0bb4[];

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s16 unk_28;
    s16 unk_2a;
    s16 unk_2c;
    s16 unk_2e;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Obj;

extern u8 *data_02159b10;
extern u8 data_02133758[];
extern u8 data_0213375a[];
extern u8 data_0213375c[];
extern u8 *func_02003928(u8 *p, s32 n);
extern void func_0208ef7c(u8 *p, s32 v);
extern void func_0208f498(u8 *p, u32 f);
extern void func_020e9664(void);
extern void func_020e9d40(void);
extern void func_020e9758(void);
extern u32 func_020e99a0(s32 a, s32 b);

u8 *func_020e9554(u8 *param_1, s32 param_2) {
    Unk1 *puVar4;
    s32 iVar7;
    s32 o18;
    s32 o6;
    s16 r;
    s32 mode;

    mode   = param_2;
    puVar4 = (Unk1 *) func_02003928(param_1, 0x34);
    iVar7  = 0;
    func_0208ef7c((u8 *) puVar4, mode);
    if (data_02159b10 != 0 && ((Obj *) data_02159b10)->unk_06 == 24) {
        iVar7 = 1;
    }
    if (puVar4->unk_24 == 0) {
        data_027c0bb4[0] = 4;
        func_020e9d40();
    }
    if (puVar4->unk_24 == 0) {
        mode = 0;
    } else if (puVar4->unk_24 == 1) {
        mode = 1;
    } else if (puVar4->unk_24 == 2) {
        mode = 2;
    } else {
        mode = 0;
    }
    r              = (s16) func_020e99a0(iVar7, mode);
    o18            = iVar7 * 18;
    o6             = mode * 6;
    puVar4->unk_28 = r;
    puVar4->unk_2a = *(s16 *) ((u32) (data_02133758 + o18) + o6);
    puVar4->unk_2c = *(s16 *) ((u32) (data_0213375a + o18) + o6);
    puVar4->unk_2e = *(s16 *) ((u32) (data_0213375c + o18) + o6);
    if (puVar4->unk_24 == 0) {
        func_020e9758();
    }
    func_0208f498((u8 *) puVar4, (u32) func_020e9664);
    return (u8 *) puVar4;
}
