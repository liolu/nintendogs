/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b97f0 from projets/nintendogs-shiba-friends/src/donor/func_020b97f0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
extern u8 *data_02159290;
extern u8 *data_02158ec4;
extern void func_020b9930(void);
extern u32 func_020ad8e4(u8 *p);
extern void func_02097b4c(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020ad930(u8 *p, u32 a);
extern void func_020ad864(u8 *p, u32 a);
extern u32 func_020ad7f8(u8 *p);
extern void func_020ada58(u8 *p);
void func_020b97f0(u8 *param_1) {
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            if (func_020ad8e4(param_1) == 0) {
                return;
            }
            if (*(u16 *) data_02159290 == 0x11) {
                func_02097b4c(2, 0xc53, 0, (u32) func_020b9930, 0);
                return;
            }
            func_02097b4c(2, 0xc1d, 0, (u32) func_020b9930, 0);
            return;
        case 1:
            if (*(int *) (data_02158ec4 + 0xa4) == 0) {
                return;
            }
            func_020ad930(param_1, 0x16);
            func_020ad864(param_1, 0);
            return;
        case 2:
        case 3:
            break;
        case 4:
            if (func_020ad7f8(param_1) == 0) {
                return;
            }
            func_020ada58(param_1);
            return;
    }
}
