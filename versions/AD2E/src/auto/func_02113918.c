/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02113918 from projets/nintendogs-shiba-friends/src/donor/func_02113918.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
extern s32 func_020a5fcc(void);
extern void func_020691bc(u32 a);
extern void func_02068fd4(void);
extern void func_020692e4(u32 a);
extern void func_0206878c(u32 a, u32 b, u32 c);
extern void func_02068770(u32 a);
extern void func_02069238(u32 a);
extern void func_02068fc0(void);
void func_02113918(u8 *param_1) {
    u16 uVar1;

    uVar1                             = *(u16 *) (param_1 + 6);
    *(u16 *) (func_020a5fcc() + 0x26) = uVar1;
    *(u16 *) (param_1 + 6)            = *(u16 *) (param_1 + 6) ^ 1;
    if (*(u16 *) (param_1 + 6) == 0) {
        *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000;
        func_020691bc(8);
        func_02068fd4();
        func_020692e4(4);
        *(vu32 *) 0x04000064 = 0x80360010;
        func_0206878c(1, 0, 1);
        *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1f00u) | (*(u32 *) (param_1 + 0x10) << 8);
        *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3u) | 3;
        func_02068770(3);
        *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1f00u) | 0x1000;
        return;
    }
    *(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000u;
    func_02069238(4);
    func_02068fc0();
    func_020692e4(8);
    *(vu32 *) 0x04000064 = 0x80370010;
    func_0206878c(1, 0, 1);
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1f00u) | (*(u32 *) (param_1 + 0x10) << 8);
    *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3u) | 3;
    func_02068770(3);
    *(vu32 *) 0x04001000 = (*(vu32 *) 0x04001000 & ~0x1f00u) | 0x800;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0x4284;
    *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & ~3u) | 3;
    *(vu16 *) 0x0400100e = *(vu16 *) 0x0400100e & ~0x40u;
}
