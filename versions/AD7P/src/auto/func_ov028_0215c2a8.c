/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Obj;

u16 func_02003a80(void);
void func_02003b20(void *, void *);
void func_02003d70(s32);
void func_02003e68(s32);
void func_02003f6c(void);
void func_02004024(u16);
void func_020041ac(void);
void func_020042f0(void);
void func_02006914(void);
void func_0208e2c0(void);
void func_0208f600(s32);
void func_ov028_0215bf20(void);
void func_ov028_0215c3a8(void);
void func_ov028_0215cbd8(void);
void func_ov028_0215ccc4(void);
extern u8 func_ov028_0215c374[];
extern u8 func_ov028_0215c378[];

s32 func_ov028_0215c2a8(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov028_0215c3a8();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_0208f600(*data_ov028_0215de2c);
        func_ov028_0215bf20();
        func_ov028_0215cbd8();
        v = func_02003a80();
        if (v != 0) {
            v = *(u16 *) &data_0214f800 & 8;
            if (v != 0) {
                v = ((Obj *) &data_0214f800)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02004024(v);
        func_02003f6c();
    } while (r4 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov028_0215c378, func_ov028_0215c374);
    func_ov028_0215ccc4();
    func_0208e2c0();
    func_020042f0();
    func_02006914();
    {
        s32 *zero           = 0;
        data_ov028_0215de2c = zero;
    }
    return 0;
}
