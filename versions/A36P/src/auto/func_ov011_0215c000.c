/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

u16 func_02003a10(void);
void func_02003ab0(void *, void *);
void func_02003d00(s32);
void func_02003df8(s32);
void func_02003efc(void);
void func_02003fb4(u16);
void func_0200413c(void);
void func_02004280(void);
void func_02006348(s32, s32, s32);
void func_020068a4(void);
void func_0208b9b0(void);
void func_0208cb94(s32);
void func_0208d18c(void);
void func_0208e36c(void);
void func_ov011_0215c0e4(void);
void func_ov011_0215c6cc(void);
extern u8 func_ov011_0215c0c8[];

s32 func_ov011_0215c000(void) {
    s32 r4;
    u16 v;

    r4 = 1;
    func_ov011_0215c6cc();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_ov011_0215c0e4();
        v = func_02003a10();
        if (v != 0) {
            v = data_0214efdc & 8;
            if (v != 0) {
                r4 = 0;
            }
        }
        func_02003fb4(v);
        func_0208cb94(((Obj *) data_ov011_0215d324)->unk_04);
        func_02003efc();
    } while (r4 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov011_0215c0e4, func_ov011_0215c0c8);
    func_0208e36c();
    func_0208b9b0();
    func_0208d18c();
    func_02004280();
    func_020068a4();
    data_ov011_0215d324 = 0;
    func_02006348(0, 0, 0);
    return 0;
}
