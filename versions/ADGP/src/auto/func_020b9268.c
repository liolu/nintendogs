/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b9268 from projets/nintendogs-shiba-friends/src/donor/func_020b9268.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_02158ec4;
extern u32 data_02159290;
extern u32 func_020ad8e4(u8 *p);
extern void func_020ad930(u8 *p, u32 n);
extern void func_020ad864(u8 *p, u32 n);
extern void func_02021fc4(void);
extern s32 func_01ffdb08(s32 a);
extern void func_020293d8(s32 a, u32 b, u32 c);
extern u32 func_020ad7f8(u8 *p);
extern u32 func_020ada58(u8 *p);
u32 func_020b9268(u8 *param_1) {
    s32 iVar2;
    u32 bVar1;
    switch (*(s16 *) (param_1 + 0x2e)) {
        case 0:
            bVar1 = func_020ad8e4(param_1);
            return bVar1;
        case 1:
            if (*(u32 *) (*(u8 **) &data_02158ec4 + 0xa4) == 0) {
                return (u32) param_1;
            }
            if (*(u16 *) (*(u8 **) &data_02159290) == 0x11) {
                goto eq17;
            }
            func_020ad930(param_1, 2);
            func_020ad864(param_1, 0);
            goto done;
        eq17:
            func_020ad930(param_1, 0x12);
            func_020ad864(param_1, 2);
            func_02021fc4();
        done:
            iVar2 = func_01ffdb08(*(s16 *) (param_1 + 0x112));
            if (iVar2 != 0) {
                func_020293d8(iVar2, 0x58, 1);
            }
            *(s16 *) (param_1 + 0x112) = -1;
            *(s16 *) (param_1 + 0x114) = -1;
            return (u32) (param_1 + 0x100);
        case 2:
            break;
        case 3:
            break;
        case 4:
            bVar1 = func_020ad7f8(param_1);
            if (bVar1 == 0) {
                return bVar1;
            }
            return func_020ada58(param_1);
    }
}
