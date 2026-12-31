/* compiler: 1.2/base */
#include "m2c.h"

#include "globals.h"
void func_020eb2b4(s32);
s32 func_020eb1dc(s32, void *);
void func_020ef69c(s32, s32);
void func_020ef6c8(s32, s32);
void func_020ef670(s32, s32);
void func_020ef4f8(s32, s32);
void func_020ef4a4(s32, s32);
void func_020d9c9c(s32, void *, void *, void *, void *);
void func_020d9bb4(s32, void *, void *, void *, void *);
void func_020d9dd0(s32, s32, s32);
void func_020deef0(void);
s32 func_020d9e50(s32, s32, s32, s32);
s32 func_020dea90(s32, s32, s32, s32, s32);
void func_020de480(s32, s32);
void func_020de324(s32, s32, s32, s32, s32);
void func_020eee24(s32, u16, s32);
void func_020e5cc8(void);
void func_020e4840(void);
void func_020e57f0(s32);
void func_02094fe0(s32, s32, s32, s32, s32);
void func_020fd08c(u8 *arg0) {
    s32 *p;
    s32 h0;
    s32 i;
    s32 h1;
    s32 h2;
    s32 h3;
    s32 h4;
    s32 handle;
    u16 id;

    p = (s32 *) (arg0 + 0xb00);
    func_020eb2b4(0x22);
    h0 = func_020eb1dc(0x22, data_02148678);
    h1 = func_020eb1dc(0x22, data_0214868c);
    h2 = func_020eb1dc(0x22, data_021486a0);
    h3 = func_020eb1dc(0x22, data_021486b4);
    h4 = func_020eb1dc(0x22, data_021486d0);
    func_020ef69c(2, h0);
    func_020ef6c8(2, h1);
    func_020ef670(2, h2);
    func_020ef4f8(2, h3);
    func_020ef4a4(2, h4);
    func_020d9c9c(0x22, data_021486e8, data_02148700, data_02148718, data_0214871c);
    M2C_FIELD((s8 *) data_02154940 + 0xb000, s32 *, 0x65c) = 5;
    M2C_FIELD((s8 *) data_02154940 + 0xb000, s32 *, 0x660) = 1;
    func_020eb2b4(0x33);
    func_020d9bb4(0x33, data_02148730, data_02148748, data_02148760, data_02148778);
    func_020d9dd0(2, 0, 3);
    func_020deef0();
    for (i = 0; i < 7; i++) {
        handle = func_020d9e50(2, 0, 4000, i);
        id     = i;
        func_020dea90(0, h3, h1, id, 0);
        func_020de480(0, id);
        func_020de324(0, h2, id, id, handle);
    }
    for (i = 0; i < 7; i++) {
        func_020eee24(2, i + 0xE, 0);
    }
    func_020e5cc8();
    func_020e4840();
    func_020e57f0(0);
    if (*p == 0) {
        func_02094fe0(8, 0x2457, 0, 0, 1);
        *p = 1;
    }
    M2C_FIELD((s8 *) data_02154940, s32 *, 0xc54) = 3;
}
