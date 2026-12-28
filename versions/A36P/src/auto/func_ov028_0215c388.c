/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

u16 func_02003a10(void);
void func_02003ab0(void *, void *);
void func_02003d00(s32);
void func_02003df8(s32);
void func_02003efc(void);
void func_02003fb4(u16);
void func_0200413c(void);
void func_02004280(void);
void func_020068a4(void);
void func_0208e36c(void);
void func_0208f6ac(s32);
void func_ov028_0215c000(void);
void func_ov028_0215c488(void);
void func_ov028_0215ccb8(void);
void func_ov028_0215cda4(void);
extern u8 func_ov028_0215c454[];
extern u8 func_ov028_0215c458[];

s32 func_ov028_0215c388(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov028_0215c488();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_0208f6ac(*data_ov028_0215df0c);
        func_ov028_0215c000();
        func_ov028_0215ccb8();
        v = func_02003a10();
        if (v != 0) {
            v = *(u16 *) &data_0214efdc & 8;
            if (v != 0) {
                v = ((Obj *) &data_0214efdc)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02003fb4(v);
        func_02003efc();
    } while (r4 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov028_0215c458, func_ov028_0215c454);
    func_ov028_0215cda4();
    func_0208e36c();
    func_02004280();
    func_020068a4();
    {
        s32 *zero           = 0;
        data_ov028_0215df0c = zero;
    }
    return 0;
}
