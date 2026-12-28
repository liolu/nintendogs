/* compiler: 1.2/base */
/* func_020643a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021500d4;
extern u8 *data_021500d8;
extern u8 data_021500dc[];
extern u8 data_021500fc[];
extern u8 data_02150160[];
extern void func_02063d68(void);

extern void func_0206d44c(void);
extern s32 func_0206d630(s32 a, s32 b);
extern void func_02080934(u8 *a, u32 b);
extern void func_0206cba0(u32 a, u8 *b, u32 c, u32 d);
extern void func_02063d4c(void);
extern void func_02064a40(u32 a, u32 b, u32 c);
extern void func_02080688(u8 *a, u8 *b, u32 c);
extern void func_02080950(u8 *a, u32 b);
extern void func_020805e0(u8 *a, u8 *b, u32 c);
extern void func_0206d658(u32 a, void (*b)(void));

u32 func_02064418(u8 *param_1, u32 param_2, u32 param_3) {
    s32 i;
    s32 j;
    u8 *puVar7;
    s32 bVar4;

    if (data_021500d4 != 0) {
        return 3;
    }
    data_021500d4 = 1;
    if (param_1 == 0) {
        data_021500d4 = 0;
        return 6;
    }
    if (param_2 > 3) {
        data_021500d4 = 0;
        return 6;
    }
    if (((u32) param_1 & 0x1f) != 0) {
        data_021500d4 = 0;
        return 6;
    }
    func_0206d44c();
    bVar4 = func_0206d630(10, 1);
    if (bVar4 == 0) {
        data_021500d4 = 0;
        return 4;
    }
    func_02080934(param_1, param_3);
    func_0206cba0(param_2, param_1, 0, param_3);
    data_021500d8              = param_1;
    *(u32 *) param_1           = (u32) (param_1 + 0x200);
    ((u32 *) data_021500d8)[1] = ((u32 *) data_021500d8)[0] + 0x300;
    ((u32 *) data_021500d8)[3] = ((u32 *) data_021500d8)[1] + 0x800;
    ((u32 *) data_021500d8)[4] = ((u32 *) data_021500d8)[3] + 0x100;
    func_02063d4c();
    *(u16 *) (data_021500d8 + 20) = (u16) param_2;
    for (i = 0; i < 16; i++) {
        func_02064a40((u16) i, 0, 0);
    }
    func_02080688(data_021500dc, data_021500fc, 10);
    puVar7 = data_02150160;
    for (j = 0; j < 10; j++) {
        *(u16 *) puVar7 = 0x8000;
        func_02080950(puVar7, 2);
        func_020805e0(data_021500dc, puVar7, 1);
        puVar7 += 256;
    }
    func_0206d658(10, func_02063d68);
    return 0;
}
