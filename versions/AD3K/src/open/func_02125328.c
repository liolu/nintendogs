#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Obj;

void func_02111298(s32);
s32 func_021111c0(s32, void *);
void func_021155b4(s32, s32);
void func_021155e8(s32, s32);
void func_02115580(s32, s32);
void func_021153f4(s32, s32);
void func_02115398(s32, s32);
void func_020fd7e4(s32, void *, void *, void *, void *);
void func_020fd6fc(s32, void *, void *, void *, void *);
void func_020fd928(s32, s32, s32);
void func_02102b20(void);
s32 func_02091ae0(s32, s32, s32);
s32 func_021026c0(s32, s32, s32, s32, s32);
void func_021020ac(s32, s32);
void func_02101f44(s32, s32, s32, s32, s32);
s32 func_02093fb4(void);
void func_02114cec(s32, u16, s32);
void func_02114d0c(s32, u16, s32);
void func_0210a024(void);
void func_02109b4c(s32);

void func_02125328(void) {
    s32 h0;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    s32 i;

    func_02111298(0x2D);
    h0 = func_021111c0(0x2D, data_021516e4);
    h1 = func_021111c0(0x2D, data_021516fc);
    h2 = func_021111c0(0x2D, data_02151714);
    h3 = func_021111c0(0x2D, data_0215172c);
    h4 = func_021111c0(0x2D, data_0215174c);
    func_021155b4(2, h0);
    func_021155e8(2, h1);
    func_02115580(2, h2);
    func_021153f4(2, h3);
    func_02115398(2, h4);
    func_020fd7e4(0x2D, data_02151768, data_02151784, data_021517a0, data_021517a4);
    M2C_FIELD((s8 *) data_0215ec98 + 0xC000, s32 *, 0x844) = 5;
    M2C_FIELD((s8 *) data_0215ec98 + 0xC000, s32 *, 0x848) = 1;
    func_02111298(0x36);
    func_020fd6fc(0x36, data_021517c0, data_021517d8, data_021517f0, data_02151808);
    func_020fd928(2, 1, 8);
    func_02102b20();
    handle = func_02091ae0(((Obj *) data_0215c638)->unk_24, 0x251D, 0);
    func_021026c0(0, h3, h1, 8, 0);
    func_021020ac(0, 8);
    func_02101f44(0, h2, 8, 0, handle);
    {
        u16 buf[4] = {0};
        buf[0]     = func_02093fb4() + 0x30;
        buf[1]     = 0x2F;
        buf[2]     = 0x35;
        buf[3]     = 0;
        func_021026c0(0, h3, h1, 9, 0);
        func_021020ac(0, 9);
        func_02101f44(0, h2, 9, 1, (s32) buf);
    }
    for (i = 0; i < 4; i++) {
        func_02114d0c(2, (u16) i, 1);
    }
    func_02114cec(2, 0, 0);
    func_02114cec(2, 1, 0);
    func_02114cec(2, 2, 0);
    func_02114cec(2, 3, 0);
    func_02114cec(2, 4, 0);
    func_02114cec(2, 5, 0);
    func_02114cec(2, 6, 0);
    func_02114cec(2, 7, 0);
    func_0210a024();
    func_02109b4c(0);
    M2C_FIELD((s8 *) data_0215ec98 + 0x1000, s32 *, 0xe34) = 3;
}
