/* from func_ov006_0216039c of https://github.com/chasmlol/nintendogs-decomp, reworked for this version */
#include "ctx.h"

extern s16 data_ov006_0215bc24;
extern u32 data_ov006_0215e8c4_jp_usa;
extern u16 data_0214affc[];

s32 func_ov006_0215a480(void);
s32 func_ov006_0215a4a4(void);
s32 func_020cb060(void);
void func_020cd3ac(void);
void func_ov006_0215ab80(u32 a);
void func_ov006_0215a9c0(void);
void func_ov006_0215a8bc(void);
s32 func_ov006_0215a3b8(void);
s32 func_ov006_02159460(void);
void func_ov006_0215a510(void);
void func_ov006_02159a6c(u32 a);
void func_ov006_0215a388(void);
void func_ov006_0215a4c8(void);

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

/* Per-frame update of the wireless screen: run the current state, then the debug toggle. */
void func_ov006_0215a7d4(void) {
    switch (data_ov006_0215bc24) {
        case 0:
            if (func_ov006_0215a480() != 0 && func_020cb060() != 0) {
                func_020cd3ac();
                func_ov006_0215ab80(1);
            }
            break;
        case 1:
            if (func_ov006_0215a4a4() != 0) {
                func_ov006_0215ab80(3);
            }
            break;
        case 3:
            func_ov006_0215a9c0();
            break;
        case 4:
            func_ov006_0215a8bc();
            break;
        case 2:
            if (func_ov006_0215a3b8() == 1) {
                func_ov006_0215ab80(0);
            } else if (IsLinkError20()) {
                func_ov006_0215a510();
            }
            break;
    }
    if (data_ov006_0215e8c4_jp_usa != 0) {
        func_ov006_02159a6c(3);
    }
    if ((u16) (data_0214affc[1] & 0x200) != 0 && (u16) (data_0214affc[0] & 8) != 0) {
        data_ov006_0215e8c4_jp_usa = (data_ov006_0215e8c4_jp_usa == 0);
    }
    func_ov006_0215a388();
    func_ov006_0215a4c8();
}
