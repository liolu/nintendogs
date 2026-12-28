/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

void func_ov022_0215bf24(void);
void func_ov022_0215bf18(void);
void func_ov022_0215bf40(void);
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
void func_0207d038(void);
void func_0208b768(void);
void func_0208e124(void);
void func_0208f464(s32 a);

s32 func_ov022_0215be60(void) {
    s32 r4;
    u16 r0;

    r4 = 1;
    func_ov022_0215bf40();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_0208f464(*data_ov022_0215c580);
        r0 = func_02003a10();
        if (r0 != 0) {
            r0 = (u16) (data_0214eefc & 8);
            if (r0 != 0) {
                r4 = 0;
            }
        }
        func_02003fb4(r0);
        func_0207d038();
        func_02003efc();
    } while (r4 != 0);
    func_02003d00(0x3C);
    func_02003ab0((void *) func_ov022_0215bf24, (void *) func_ov022_0215bf18);
    func_0208b768();
    func_0208e124();
    func_02004280();
    func_020075b4();
    func_020068a4();
    return (s32) (data_ov022_0215c580 = 0);
}
