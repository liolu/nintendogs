/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u16 func_02003a00(void);
void func_02003aa0(void *, void *);
void func_02003cf0(s32);
void func_02003de8(s32);
void func_02003eec(void);
void func_02003fa4(u16);
void func_0200412c(void);
void func_02004270(void);
void func_02006894(void);
void func_0208ba84(void);
void func_0208cdc4(s32);
void func_ov025_02157fe0(void);
void func_ov025_02158510(void);
void func_0211ea08(void);
void func_0211eb98(void);
extern u16 data_0214b47c;
extern s32 *data_ov025_02158730;
extern u8 func_ov025_021584dc[];
extern u8 func_ov025_021584e0[];

s32 func_ov025_02158410(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov025_02158510();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_0208cdc4(*data_ov025_02158730);
        func_ov025_02157fe0();
        func_0211ea08();
        v = func_02003a00();
        if (v != 0) {
            v = *(u16 *) &data_0214b47c & 8;
            if (v != 0) {
                v = *(u16 *) ((u8 *) &data_0214b47c + 2) & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02003fa4(v);
        func_02003eec();
    } while (r4 != 0);
    func_02003cf0(0x3C);
    func_02003aa0(func_ov025_021584e0, func_ov025_021584dc);
    func_0211eb98();
    func_0208ba84();
    func_02004270();
    func_02006894();
    {
        s32 *zero           = 0;
        data_ov025_02158730 = zero;
    }
    return 0;
}
