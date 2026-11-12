/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020b63fc from projets/nintendogs-shiba-friends/src/donor/func_020b63fc.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_020b69d0(void);
extern s32 func_020aa9f4(u8 *p);
extern void func_02094fe0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020b64a8(u8 *p);
extern s32 func_020aa908(u8 *p);
extern void func_020aab68(u8 *p);
void func_020b63fc(u8 *param_1) {
    switch (*(s16 *) (param_1 + 46)) {
        case 0:
            if (func_020aa9f4(param_1) == 0) {
                return;
            }
            *(u16 *) (param_1 + 42) = 0;
            func_02094fe0(2, 0xc1f, 0, (u32) func_020b69d0, 0);
            return;
        case 1:
            func_020b64a8(param_1);
            return;
        case 4:
            if (func_020aa908(param_1) == 0) {
                return;
            }
            func_020aab68(param_1);
            break;
        case 2:
        case 3:
            break;
    }
}
