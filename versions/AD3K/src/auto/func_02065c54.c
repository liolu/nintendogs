/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020606d8 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/gx/g3x.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef int s32;
typedef volatile u32 vu32;
extern void func_02065c54(void);
extern s32 func_020659ec(s32 *level);
extern s32 func_020659c0(s32 *level);
void func_02065c54(void) {
    s32 pvLevel, pjLevel;

    (*(vu32 *) 0x04000600) |= 0x8000;
    while (func_020659ec(&pvLevel)) {
    }
    while (func_020659c0(&pjLevel)) {
    }
    (*(vu32 *) 0x04000440) = 3;
    (*(vu32 *) 0x04000454) = 0;
    (*(vu32 *) 0x04000440) = 0;
    if (pjLevel != 0) {
        (*(vu32 *) 0x04000448) = pjLevel;
    }
    (*(vu32 *) 0x04000454) = 0;
    (*(vu32 *) 0x04000440) = 2;
    (*(vu32 *) 0x04000448) = pvLevel;
    (*(vu32 *) 0x04000454) = 0;
}
s32 func_020659ec(s32 *level);
s32 func_020659c0(s32 *level);
