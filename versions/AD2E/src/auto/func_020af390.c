/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210f55c from projets/nintendogs-shiba-friends/src/donor/func_0210f55c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_020a7924(u8 *o, s32 v);
extern void *func_020038a8(u32 *a, s32 v);
extern u32 func_0207837c(u32 a, u32 b);
extern void func_020ca7d8(u8 *o, s32 v, void *p);
extern u8 data_0212c010[];
extern u8 data_0212c000[];
extern u8 data_0212c030[];
extern u8 data_0212bfe0[];
extern u8 data_0212bfd0[];
extern u8 data_0212c020[];
extern u8 data_0212c040[];
extern u8 data_0212bfc0[];
extern u8 data_0212bff0[];
extern u8 data_0212c050[];
extern void func_020af22c(void);
extern void func_020ae4c0(void);
extern void func_020af38c(void);
extern void func_020ae464(void);
extern void func_020ae350(void);
extern void func_020af6f8(void);
extern void func_020af6e8(void);
extern void func_020af6d8(void);
extern void func_020af6c8(void);
extern void func_020af6b8(void);
extern void func_020af6a8(void);
extern void func_020af698(void);
extern void func_020af688(void);
extern void func_020af678(void);
extern void func_020af668(void);
void func_020af390(u8 *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_020a7924(param_1, 0x4e);
    *(u32 *) (param_1 + 0x1f4)   = (u32) func_020af22c;
    *(u32 *) (param_1 + 0x1f8)   = (u32) func_020ae4c0;
    *(u32 *) (param_1 + 0x1f0)   = (u32) func_020af38c;
    *(u32 *) (param_1 + 0x1fc)   = (u32) func_020ae464;
    *(u32 *) (param_1 + 0x200)   = (u32) func_020ae350;
    *(u32 *) (param_1 + 0x124)   = 0x19a;
    *(u16 *) (param_1 + 0xa6)    = 2;
    *(void **) (param_1 + 0x214) = func_020038a8(param_2, 0x124);

    p = *(u32 **) (param_1 + 0x214);
    i = 0;
    do {
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = i * -0x1000;
        p[0x21] = 0;
        p[0x22] = 0;
        p[0x23] = 0;
        p += 3;
        i = (s16) (i + 1);
    } while (i < 11);

    if (param_1 != 0) {
        *(u32 *) (param_1 + 0x24) = 0x1000;
        *(u32 *) (param_1 + 0x28) = 0x1000;
        *(u32 *) (param_1 + 0x2c) = 0x1000;
    }

    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212c010);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af6f8);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212c000);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af6e8);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212c030);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af6d8);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212bfe0);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af6c8);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212bfd0);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af6b8);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212c020);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af6a8);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212c040);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af698);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212bfc0);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af688);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212bff0);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af678);
    v = func_0207837c(*(u32 *) (*(u32 *) (param_1 + 0x1c) + 8) + 0x40, (u32) data_0212c050);
    func_020ca7d8(param_1, (s16) v, (void *) func_020af668);
}
