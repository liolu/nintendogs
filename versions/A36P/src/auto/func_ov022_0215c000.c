/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov022_0215c0c4(void);
void func_ov022_0215c0b8(void);
void func_ov022_0215c0e0(void);
u16 func_02003a10(void);
void func_02003ab0(void *a, void *b);
void func_02003d00(s32 a);
void func_02003df8(s32 a);
void func_02003efc(void);
void func_02003fb4(u16 a);
void func_0200413c(void);
void func_02004280(void);
void func_020068a4(void);
void func_020075b4(void);
void func_0207c990(void);
void func_0208b9b0(void);
void func_0208e36c(void);
void func_0208f6ac(s32 a);

s32 func_ov022_0215c000(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov022_0215c0e0();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_0208f6ac(*data_ov022_0215c720);
        r0 = func_02003a10();
        if (r0 != 0) {
            r0 = (u16) (data_0214efdc & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02003fb4(r0);
        func_0207c990();
        func_02003efc();
    } while (r4 != 0);
    func_02003d00(0x3C);
    func_02003ab0((void *) func_ov022_0215c0c4, (void *) func_ov022_0215c0b8);
    func_0208b9b0();
    func_0208e36c();
    func_02004280();
    func_020075b4();
    func_020068a4();
    return (s32) (data_ov022_0215c720 = 0);
}
