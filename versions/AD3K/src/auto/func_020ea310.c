/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02112564 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215ca38;
extern u8 data_02135224[];
extern u8 data_02135226[];
extern u8 data_02135228[];
extern u8 *func_020869ec(u8 *p, s32 n);
extern void func_0208f828(u8 *p, s32 v);
extern void func_0208fd44(u8 *p, u32 f);
extern void func_020ea420(void);
extern void func_020eaafc(void);
extern void func_020ea514(void);
extern u32 func_020ea75c(s32 a, s32 b);

u8 *func_020ea310(u8 *param_1, s32 param_2) {
    Unk1 *puVar4;
    s32 iVar7;
    s32 o18;
    s32 o6;
    s16 r;
    s32 mode;

    mode   = param_2;
    puVar4 = (Unk1 *) func_020869ec(param_1, 0x34);
    iVar7  = 0;
    func_0208f828((u8 *) puVar4, mode);
    if (data_0215ca38 != 0 && ((Obj *) data_0215ca38)->unk_06 == 24) {
        iVar7 = 1;
    }
    if (puVar4->unk_24 == 0) {
        data_027c0bb4[0] = 4;
        func_020eaafc();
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
    r              = (s16) func_020ea75c(iVar7, mode);
    o18            = iVar7 * 18;
    o6             = mode * 6;
    puVar4->unk_28 = r;
    puVar4->unk_2a = *(s16 *) ((u32) (data_02135224 + o18) + o6);
    puVar4->unk_2c = *(s16 *) ((u32) (data_02135226 + o18) + o6);
    puVar4->unk_2e = *(s16 *) ((u32) (data_02135228 + o18) + o6);
    if (puVar4->unk_24 == 0) {
        func_020ea514();
    }
    func_0208fd44((u8 *) puVar4, (u32) func_020ea420);
    return (u8 *) puVar4;
}
