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
void func_0208e124(void);
void func_0208f464(s32);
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
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_0208f464(*data_ov028_0215dd6c);
        func_ov028_0215be60();
        func_ov028_0215cb18();
        v = func_02003a10();
        if (v != 0) {
            v = *(u16 *) &data_0214eefc & 8;
            if (v != 0) {
                v = ((Obj *) &data_0214eefc)->unk_02 & 4;
                if (v != 0) {
                    r4 = 0;
                }
            }
        }
        func_02003fb4(v);
        func_02003efc();
    } while (r4 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov028_0215c2b8, func_ov028_0215c2b4);
    func_ov028_0215cc04();
    func_0208e124();
    func_02004280();
    func_020068a4();
    {
        s32 *zero           = 0;
        data_ov028_0215dd6c = zero;
    }
    return 0;
}
