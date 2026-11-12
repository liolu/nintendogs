/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b6890 from projets/nintendogs-shiba-friends/src/donor/func_020b6890.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_021538c0;
extern u8 *data_021534f4;
extern void func_020b69d0(void);
extern u32 func_020aa9f4(u8 *p);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020aaa40(u8 *p, u32 a);
extern void func_020aa974(u8 *p, u32 a);
extern u32 func_020aa908(u8 *p);
extern void func_020aab68(u8 *p);
void func_020b6890(u8 *param_1) {
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (func_020aa9f4(param_1) == 0) {
                return;
            }
            if (*(u16 *) data_021538c0 == 0x11) {
                func_02094fe0(2, 0xc53, 0, (u32) func_020b69d0, 0);
                return;
            }
            func_02094fe0(2, 0xc1d, 0, (u32) func_020b69d0, 0);
            return;
        case 1:
            if (*(int *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            func_020aaa40(param_1, 0x16);
            func_020aa974(param_1, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020aa908(param_1) == 0) {
                return;
            }
            func_020aab68(param_1);
            return;
    }
}
