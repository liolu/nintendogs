/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210bce0 from projets/nintendogs-shiba-friends/src/donor/func_0210bce0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
extern s16 data_02154af0;
extern u8 *data_021538d8;
extern void func_02104f8c(u8 *p, s32 a);
extern void func_02108e10(void);
extern void func_02108a80(void);
extern void func_02108fb0(void);
extern u32 func_020038a8(u8 *p, u32 v);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02067288(s32 a);
void func_02108fd0(u8 *p, u8 *p2) {
    s32 iVar9;
    s32 iVar8;
    u8 *t;
    s32 iVar5;
    s32 v;
    u32 vv;
    u8 *piVar3;

    func_02104f8c(p, data_02154af0);
    *(u32 *) (p + 0x1f4) = (u32) func_02108e10;
    *(u32 *) (p + 0x1f8) = (u32) func_02108a80;
    *(u32 *) (p + 0x1f0) = (u32) func_02108fb0;
    *(u32 *) (p + 0x214) = func_020038a8(p2, 0x20);
    iVar8                = 0;
    t                    = (u8 *) *(u32 *) (p + 0x214);
    iVar9                = 0;
    do {
        *(u32 *) (t + iVar9 * 4 + 0x14) = 0;
        iVar5                           = func_01ffdb08(iVar9);
        if (iVar5 != 0) {
            iVar8 = iVar8 + 1;
        }
        iVar9 = (s16) (iVar9 + 1);
    } while (iVar9 < 3);
    *(s32 *) (t + 4)    = iVar8 << 12;
    v                   = func_02067288(iVar8 << 12);
    *(s32 *) (t + 0xc)  = ((s32) (((s64) (v) * (4096) + 0x800) >> 12));
    vv                  = *(u32 *) (t + 0xc);
    *(u32 *) (p + 0x24) = vv;
    *(u32 *) (p + 0x28) = vv;
    *(u32 *) (p + 0x2c) = vv;
    *(u32 *) (p + 0x28) = 4096;
    piVar3              = data_021538d8;
    *(s32 *) (t + 8)    = (s32) * (s16 *) (piVar3 + 0x10c) << 12;
    *(s32 *) (t + 0x10) = ((s32) (((s64) (*(s32 *) (t + 0xc)) * (0xccd) + 0x800) >> 12));
}
