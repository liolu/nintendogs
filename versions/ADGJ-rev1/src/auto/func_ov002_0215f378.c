/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163728 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2c];
    u32 unk_2c;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0xc7];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x2];
} Obj;
extern u8 data_021386c4[];
extern u8 data_02154c9c[];
extern u8 data_02136df8[];
extern u8 data_02136d8c[];
extern void func_02026bcc(u8 *p);
extern void func_020254f0(u8 *p);
extern void func_0202d5f0(u8 *p, u32 a);
extern void func_02084980(u32 a, u32 b, u32 c);
extern void func_020edc84(u32 a, u32 b);
extern void func_0202354c(u8 *p);
static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}
void func_ov002_0215f378(u8 *param_1) {
    u32 *piVar1;
    u32 iVar2;
    ((Obj *) param_1)->unk_150 = 0x6c;
    ((Obj *) param_1)->unk_152 = 7;
    SwapB(4, param_1 + 0xb0);
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_0202d5f0(param_1, ((Unk1 *) data_021386c4)->unk_2c);
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0xf, *(u32 *) (data_02136df8 + ((Obj *) param_1)->unk_88 * 4));
    piVar1 = *(u32 **) data_02154c9c;
    iVar2  = (piVar1 != 0) ? *piVar1 : 0;
    func_02084980(iVar2, 0x10, *(u32 *) (data_02136d8c + ((Obj *) param_1)->unk_88 * 4));
    func_020edc84(0x1e, 0x7f);
    func_0202354c(param_1);
}
