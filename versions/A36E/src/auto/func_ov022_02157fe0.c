/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov022_021580a4(void);
void func_ov022_02158098(void);
void func_ov022_021580c0(void);
u16 func_02003a00(void);
void func_02003aa0(void *a, void *b);
void func_02003cf0(s32 a);
void func_02003de8(s32 a);
void func_02003eec(void);
void func_02003fa4(u16 a);
void func_0200412c(void);
void func_02004270(void);
void func_02006894(void);
void func_020075a4(void);
void func_0207c2b4(void);
void func_0208963c(void);
void func_0208ba84(void);
void func_0208cdc4(s32 a);

s32 func_ov022_02157fe0(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov022_021580c0();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_0208cdc4(*data_ov022_02158700);
        r0 = func_02003a00();
        if (r0 != 0) {
            r0 = (u16) (data_0214b47c & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02003fa4(r0);
        func_0207c2b4();
        func_02003eec();
    } while (r4 != 0);
    func_02003cf0(0x3C);
    func_02003aa0((void *) func_ov022_021580a4, (void *) func_ov022_02158098);
    func_0208963c();
    func_0208ba84();
    func_02004270();
    func_020075a4();
    func_02006894();
    return (s32) (data_ov022_02158700 = 0);
}
