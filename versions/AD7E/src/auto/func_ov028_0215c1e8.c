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
void func_020b4e54(void);
void func_020b6194(s32);
void func_ov028_0215be60(void);
void func_ov028_0215c2e8(void);
void func_ov028_0215cb18(void);
void func_ov028_0215cc04(void);
extern u8 func_ov028_0215c2b4[];
extern u8 func_ov028_0215c2b8[];

s32 func_ov028_0215c1e8(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov028_0215c2e8();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_020b6194(*data_ov028_0215dd6c);
        func_ov028_0215be60();
        func_ov028_0215cb18();
        v = func_02003a80();
        if (v != 0) {
            v = *(u16 *) &data_0214f700 & 8;
            if (v != 0) {
                v = ((Obj *) &data_0214f700)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02004024(v);
        func_02003f6c();
    } while (r4 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov028_0215c2b8, func_ov028_0215c2b4);
    func_ov028_0215cc04();
    func_020b4e54();
    func_020042f0();
    func_02006914();
    {
        s32 *zero           = 0;
        data_ov028_0215dd6c = zero;
    }
    return 0;
}
