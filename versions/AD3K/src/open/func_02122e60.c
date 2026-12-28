#include "m2c.h"

#include "globals.h"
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
s32 func_020fd9b0(s32, s32, s32, s32);
s32 func_021026c0(s32, s32, s32, s32, s32);
void func_021020ac(s32, s32);
void func_02101f44(s32, s32, s32, s32, s32);
void func_02114cec(s32, u16, s32);
void func_0210a024(void);
void func_02108b44(void);
void func_02109b4c(s32);
void func_02098ce8(s32, s32, s32, s32, s32);
void func_02122e60(u8 *arg0) {
    s32 *p;
    s32 h0;
    s32 i;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    u16 id;

    p = (s32 *) (arg0 + 0x1ce0);
    func_02111298(0x22);
    h0 = func_021111c0(0x22, data_02151598);
    h1 = func_021111c0(0x22, data_021515ac);
    h2 = func_021111c0(0x22, data_021515c0);
    h3 = func_021111c0(0x22, data_021515d4);
    h4 = func_021111c0(0x22, data_021515f0);
    func_021155b4(2, h0);
    func_021155e8(2, h1);
    func_02115580(2, h2);
    func_021153f4(2, h3);
    func_02115398(2, h4);
    func_020fd7e4(0x22, data_02151608, data_02151620, data_02151638, data_0215163c);
    M2C_FIELD((s8 *) data_0215ec98 + 0xc000, s32 *, 0x844) = 5;
    M2C_FIELD((s8 *) data_0215ec98 + 0xc000, s32 *, 0x848) = 1;
    func_02111298(0x33);
    func_020fd6fc(0x33, data_02151650, data_02151668, data_02151680, data_02151698);
    func_020fd928(2, 0, 3);
    func_02102b20();
    for (i = 0; i < 7; i++) {
        handle = func_020fd9b0(2, 0, 4000, i);
        id     = i;
        func_021026c0(0, h3, h1, id, 0);
        func_021020ac(0, id);
        func_02101f44(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_02114cec(2, i + 0xE, 0);
    }
    func_0210a024();
    func_02108b44();
    func_02109b4c(0);
    if (*p == 0) {
        func_02098ce8(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_0215ec98 + 0x1000, s32 *, 0xe34) = 3;
}
