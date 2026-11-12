/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_ov014_02158404(void);
void func_02003de8(s16);
void func_0200412c(void);
void func_ov014_021580f8(void);
u16 func_02003a00(void);
void func_02003fa4(u16);
void func_02007344(void *, s32, s32);
void func_02003eec(void);
void func_02003cf0(s16);
void func_02003aa0(void (*)(void), void *);
void func_0208ba84(void);
void func_02004270(void);
void func_02006894(void);
void func_02089f88(void);
void func_0207fa40(s32, s32);
extern u16 data_0214b47c;
extern u8 *data_ov014_02158780;
extern void func_ov014_021580b0(void);

s32 func_ov014_02157fe0(void) {
    s32 r5;
    u16 t;
    u8 *tmp;

    r5 = 1;
    func_ov014_02158404();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_ov014_021580f8();
        t = func_02003a00();
        if (t != 0) {
            t = data_0214b47c & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_02003fa4(t);
        tmp = *(u8 **) (data_ov014_02158780 + 0x398);
        func_0207fa40(*(s32 *) tmp, *(s32 *) (tmp + 0x10));
        func_02007344(*(void **) (data_ov014_02158780 + 0x398), 0, 0);
        func_02003eec();
    } while (r5 != 0);
    func_02003cf0(0x3C);
    func_02003aa0(func_ov014_021580f8, func_ov014_021580b0);
    func_0208ba84();
    func_02004270();
    func_02006894();
    func_02089f88();
    data_ov014_02158780 = NULL;
    return 0;
}
