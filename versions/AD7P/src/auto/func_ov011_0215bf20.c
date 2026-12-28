/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u16 func_02003a80(void);
void func_02003b20(void *, void *);
void func_02003d70(s32);
void func_02003e68(s32);
void func_02003f6c(void);
void func_02004024(u16);
void func_020041ac(void);
void func_020042f0(void);
void func_020063b8(s32, s32, s32);
void func_02006914(void);
void func_0208b904(void);
void func_0208cae8(s32);
void func_0208d0e0(void);
void func_0208e2c0(void);
void func_ov011_0215c004(void);
void func_ov011_0215c5ec(void);
extern u8 func_ov011_0215bfe8[];

s32 func_ov011_0215bf20(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov011_0215c5ec();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_ov011_0215c004();
        v = func_02003a80();
        if (v != 0) {
            v = data_0214f800 & 8;
            if (v != 0) {
                r4 = 0;
            }
        }
        func_02004024(v);
        func_0208cae8(((Obj *) data_ov011_0215d244)->unk_04);
        func_02003f6c();
    } while (r4 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov011_0215c004, func_ov011_0215bfe8);
    func_0208e2c0();
    func_0208b904();
    func_0208d0e0();
    func_020042f0();
    func_02006914();
    data_ov011_0215d244 = 0;
    func_020063b8(0, 0, 0);
    return 0;
}
