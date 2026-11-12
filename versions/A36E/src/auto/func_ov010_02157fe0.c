/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov010_021594d8(void);
void func_02003de8(s32);
void func_0200412c(void);
void func_ov010_021580d0(void);
s32 func_02003a00(void);
void func_02003fa4(void);
void func_0207f994(void);
void func_0206ab00(void *, s32, s32);
void func_02003eec(void);
void func_02003cf0(s32);
void func_02003aa0(void *, void *);
void func_0208ba84(void);
void func_02004270(void);
void func_02092e5c(void);
void func_02006894(void);
void func_ov010_0215809c(void);
extern u8 data_0214b47c;
extern u8 *data_ov010_021599c0;

s32 func_ov010_02157fe0(void) {
    s32 flag;
    s32 zero;

    flag = 1;
    func_ov010_021594d8();
    func_02003de8(0x1E);
    zero = 0;
    do {
        func_0200412c();
        func_ov010_021580d0();
        if (func_02003a00() != 0) {
            if ((u16) (*(u16 *) &data_0214b47c & 8) != 0) {
                flag = zero;
            }
        }
        func_02003fa4();
        func_0207f994();
        func_0206ab00(data_ov010_021599c0 + 0x18, zero, 0x6000);
        func_02003eec();
    } while (flag != 0);
    func_02003cf0(0x3C);
    func_02003aa0((void *) func_ov010_021580d0, (void *) func_ov010_0215809c);
    func_0208ba84();
    func_02004270();
    func_02092e5c();
    func_02006894();
    *(s32 *) &data_ov010_021599c0 = 0;
    return 0;
}
