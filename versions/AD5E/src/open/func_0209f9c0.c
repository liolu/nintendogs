#include "m2c.h"

#include "globals.h"
void func_02118b9c(s32);
s32 func_02118ac4(s32, void *);
void func_0211cef4(s32, s32);
void func_0211cf28(s32, s32);
void func_0211cec0(s32, s32);
void func_0211cd34(s32, s32);
void func_0211ccd8(s32, s32);
void func_02106e40(s32, void *, void *, void *, void *);
void func_02106d58(s32, void *, void *, void *, void *);
void func_02106f84(s32, s32, s32);
void func_0210c15c(void);
s32 func_0210700c(s32, s32, s32, s32);
s32 func_0210bcfc(s32, s32, s32, s32, s32);
void func_0210b6e8(s32, s32);
void func_0210b58c(s32, s32, s32, s32, s32);
void func_0211c5fc(s32, u16, s32);
void func_021134d4(void);
void func_02111ff4(void);
void func_02112ffc(s32);
void func_020d2c64(s32, s32, s32, s32, s32);
void func_0209f9c0(u8 *arg0) {
    s32 *p;
    s32 h0;
    s32 i;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    u16 id;

    p = (s32 *) (arg0 + 0x1CDC);
    func_02118b9c(0x22);
    h0 = func_02118ac4(0x22, data_0213e004);
    h1 = func_02118ac4(0x22, data_0213e018);
    h2 = func_02118ac4(0x22, data_0213e02c);
    h3 = func_02118ac4(0x22, data_0213e040);
    h4 = func_02118ac4(0x22, data_0213e05c);
    func_0211cef4(2, h0);
    func_0211cf28(2, h1);
    func_0211cec0(2, h2);
    func_0211cd34(2, h3);
    func_0211ccd8(2, h4);
    func_02106e40(0x22, data_0213e074, data_0213e08c, data_0213e0a4, data_0213e0a8);
    M2C_FIELD((s8 *) data_02159f08 + 0xc000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_02159f08 + 0xc000, s32 *, 0x83C) = 1;
    func_02118b9c(0x33);
    func_02106d58(0x33, data_0213e0bc, data_0213e0d4, data_0213e0ec, data_0213e104);
    func_02106f84(2, 0, 3);
    func_0210c15c();
    for (i = 0; i < 7; i++) {
        handle = func_0210700c(2, 0, 4000, i);
        id     = i;
        func_0210bcfc(0, h3, h1, id, 0);
        func_0210b6e8(0, id);
        func_0210b58c(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_0211c5fc(2, i + 0xE, 0);
    }
    func_021134d4();
    func_02111ff4();
    func_02112ffc(0);
    if (*p == 0) {
        func_020d2c64(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_02159f08 + 0x1000, s32 *, 0xe30) = 3;
}
