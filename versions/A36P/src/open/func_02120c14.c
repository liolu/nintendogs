#include "m2c.h"

#include "globals.h"
void func_0210ea40(s32);
s32 func_0210e968(s32, void *);
void func_02113090(s32, s32);
void func_021130c4(s32, s32);
void func_0211305c(s32, s32);
void func_02112ed0(s32, s32);
void func_02112e74(s32, s32);
void func_020fc76c(s32, void *, void *, void *, void *);
void func_020fc684(s32, void *, void *, void *, void *);
void func_020fc8b0(s32, s32, s32);
void func_02101cf4(void);
s32 func_020fc938(s32, s32, s32, s32);
s32 func_02101894(s32, s32, s32, s32, s32);
void func_02101280(s32, s32);
void func_02101118(s32, s32, s32, s32, s32);
void func_02112798(s32, u16, s32);
void func_021092fc(void);
void func_02107e1c(void);
void func_02108e24(s32);
void func_02097b94(s32, s32, s32, s32, s32);
void func_02120c14(u8 *arg0) {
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
    func_0210ea40(0x22);
    h0 = func_0210e968(0x22, data_0214de58);
    h1 = func_0210e968(0x22, data_0214de6c);
    h2 = func_0210e968(0x22, data_0214de80);
    h3 = func_0210e968(0x22, data_0214de94);
    h4 = func_0210e968(0x22, data_0214deb0);
    func_02113090(2, h0);
    func_021130c4(2, h1);
    func_0211305c(2, h2);
    func_02112ed0(2, h3);
    func_02112e74(2, h4);
    func_020fc76c(0x22, data_0214dec8, data_0214dee0, data_0214def8, data_0214defc);
    M2C_FIELD((s8 *) data_0215be48 + 0xc000, s32 *, 0x838) = 5;
    M2C_FIELD((s8 *) data_0215be48 + 0xc000, s32 *, 0x83C) = 1;
    func_0210ea40(0x33);
    func_020fc684(0x33, data_0214df10, data_0214df28, data_0214df40, data_0214df58);
    func_020fc8b0(2, 0, 3);
    func_02101cf4();
    for (i = 0; i < 7; i++) {
        handle = func_020fc938(2, 0, 4000, i);
        id     = i;
        func_02101894(0, h3, h1, id, 0);
        func_02101280(0, id);
        func_02101118(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_02112798(2, i + 0xE, 0);
    }
    func_021092fc();
    func_02107e1c();
    func_02108e24(0);
    if (*p == 0) {
        func_02097b94(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_0215be48 + 0x1000, s32 *, 0xe30) = 3;
}
