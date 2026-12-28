/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov014_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02149e3c[];
extern u8 *data_ov012_02157200;
extern void func_ov012_02156e84(void);
extern void func_02003d84(s32 a);
extern void func_020040c8(void);
extern void func_ov012_02156b78(void);
extern s32 func_0200399c(void);
extern void func_02003f40(void);
extern void func_020b04cc(u32 a, u32 b);
extern void func_020071c0(u32 a, s32 b, s32 c);
extern void func_02003e88(void);
extern void func_02003c8c(s32 a);
extern void func_02003a3c(u32 a, u32 b);
extern void func_020fde30(void);
extern void func_0200420c(void);
extern u64 func_02006830(void);
extern void func_020fc334(u64 v);
extern void func_ov012_02156b30(void);

u32 func_ov012_02156a60(void) {
    s32 bVar1;
    s32 iVar4;

    bVar1 = 1;
    func_ov012_02156e84();
    func_02003d84(30);
    do {
        func_020040c8();
        func_ov012_02156b78();
        iVar4 = func_0200399c();
        if (iVar4 != 0 && (u16) (*(u16 *) data_02149e3c & 8) != 0) {
            bVar1 = 0;
        }
        func_02003f40();
        func_020b04cc(**(u32 **) (data_ov012_02157200 + 0x294), (*(u32 **) (data_ov012_02157200 + 0x294))[4]);
        func_020071c0(*(u32 *) (data_ov012_02157200 + 0x294), 0, 0);
        func_02003e88();
    } while (bVar1);
    func_02003c8c(60);
    func_02003a3c((u32) func_ov012_02156b78, (u32) func_ov012_02156b30);
    func_020fde30();
    func_0200420c();
    func_020fc334(func_02006830());
    data_ov012_02157200 = 0;
    return 0;
}
