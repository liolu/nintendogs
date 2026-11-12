/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020dbcb4 from projets/nintendogs-shiba-friends/src/donor/func_020dbcb4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u32 a;
    u32 b;
    u16 c;
    u16 pad;
} Ent;
extern u8 data_021420c0[];
extern u8 data_021420d0[];
extern u8 data_021420e0[];
extern u8 data_021420f0[];
extern u8 data_02142108[];
extern Ent data_02142044[];
extern u8 data_02142004[];
extern void func_020eb2b4(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020eb1dc(u32 a, void *b);
extern void func_020ef69c(u32 a, u32 b);
extern void func_020ef6c8(u32 a, u32 b);
extern void func_020ef670(u32 a, u32 b);
extern void func_020ef4f8(u32 a, u32 b);
extern void func_020ef4a4(u32 a, u32 b);
extern void func_020d9dd0(u32 a, u32 b, u32 c);
extern void func_020deef0(void);
extern u32 func_020dea90(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020d9e50(u32 a, u32 b, u32 c, u32 d);
extern void func_020dede0(u32 a, u32 b);
extern void func_020de9d0(u32 a, u32 b, u32 c);
extern void func_020de324(u32 a, u32 b, u32 c, u32 d, void *e);
extern void func_020ee830(u32 a, u32 b);
extern void func_020e4840(void);
extern void func_020eedd0(u32 a, void *b, u32 c);
extern void func_020f3fb0(void *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);
void func_020dbcb4(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar1;
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    u16 *puVar6;
    Ent *piVar7;

    func_020eb2b4(0x2b, param_2, param_3, param_4);
    iVar1 = func_020eb1dc(0x2b, data_021420c0);
    iVar2 = func_020eb1dc(0x2b, data_021420d0);
    iVar3 = func_020eb1dc(0x2b, data_021420e0);
    iVar4 = func_020eb1dc(0x2b, data_021420f0);
    iVar5 = func_020eb1dc(0x2b, data_02142108);
    func_020ef69c(2, iVar1);
    func_020ef6c8(2, iVar2);
    func_020ef670(2, iVar3);
    func_020ef4f8(2, iVar4);
    func_020ef4a4(2, iVar5);
    func_020d9dd0(2, 0, 0);
    func_020deef0();
    {
        s32 cnt = 0;
        Ent *pt = data_02142044;
        do {
            iVar5  = func_020dea90(0, iVar4, iVar2, pt->a, 0);
            puVar6 = (u16 *) func_020d9e50(2, 0, pt->c, 0);
            func_020dede0(iVar5, 0);
            func_020de9d0(0, iVar5, 0xe);
            if (puVar6 != (u16 *) 0) {
                func_020de324(0, iVar3, pt->a, pt->b, puVar6);
            }
            cnt = cnt + 1;
            pt  = pt + 1;
        } while (cnt < 5);
    }
    func_020ee830(2, 2);
    func_020e4840();
    func_020eedd0(2, data_02142004, 0);
    func_020f3fb0(param_1 + 1, 2, 1, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f3fb0(param_1 + 0x10, 2, 3, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f3fb0(param_1 + 0x1f, 2, 2, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f3fb0(param_1 + 0x2e, 2, 0, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f3fb0(param_1 + 0x3d, 2, 4, 0, 0, 0, 0, 0, 0, 10, 10);
}
