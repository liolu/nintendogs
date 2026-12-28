/* from func_ov006_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern u32 data_ov006_0215bc2c;
extern u32 data_ov006_0215bc34;
extern s16 data_ov006_0215bc20;

s32 func_ov006_0215a3b8(void);
s32 func_020c952c(void);
void func_0206dfd4(u32 a, u32 b, u32 c);
void func_020c8eb0(u32 a);
void func_020c8eac(void);
void func_020cd3d0(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020cc368(u32 a, u32 b, u32 c);
void func_020cb08c(void);
void func_020cb410(u32 a, u32 b, u32 c, u32 d);
void func_ov006_0215ab80(s32 a);
void func_ov006_0215a510(void);
s32 func_ov006_02159460(void);

/* The link is down (status 5) because of error 0x14. */
static inline s32 IsLinkError20(void) {
    if (func_ov006_0215a3b8() == 5) {
        switch (func_ov006_02159460()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}

/* Once connected (status 1): set the wireless buffer up and go back to state 0. */
void func_ov006_0215a8bc(void) {
    if (func_ov006_0215a3b8() == 1) {
        if (func_020c952c() == 0) {
            func_0206dfd4(data_ov006_0215bc2c, data_ov006_0215bc34, 0x74f8);
            func_020c8eb0(data_ov006_0215bc2c);
        }
        func_020c8eac();
        func_020cd3d0(0, 0x4b1, 0, 0, 0);
        func_020cc368(0, 0, 0);
        func_020cb08c();
        func_020cb410(0, 0, 0, 1);
        data_ov006_0215bc20 += 1;
        func_ov006_0215ab80(0);
        return;
    }
    if (IsLinkError20()) {
        func_ov006_0215a510();
    }
}
