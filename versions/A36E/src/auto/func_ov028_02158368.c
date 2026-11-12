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
void func_ov028_02157fe0(void);
void func_ov028_02158468(void);
void func_ov028_02158c98(void);
void func_ov028_02158d84(void);
extern u16 data_0214b47c;
extern s32 *data_ov028_02159eec;
extern u8 func_ov028_02158434[];
extern u8 func_ov028_02158438[];

s32 func_ov028_02158368(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov028_02158468();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_0208cdc4(*data_ov028_02159eec);
        func_ov028_02157fe0();
        func_ov028_02158c98();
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
    func_02003aa0(func_ov028_02158438, func_ov028_02158434);
    func_ov028_02158d84();
    func_0208ba84();
    func_02004270();
    func_02006894();
    {
        s32 *zero           = 0;
        data_ov028_02159eec = zero;
    }
    return 0;
}
