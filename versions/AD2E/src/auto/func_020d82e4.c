/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020d82e4 from projets/nintendogs-shiba-friends/src/donor/func_020d82e4.c (same code in another game of this workspace),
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
extern u8 data_02144518[];
extern u8 data_02144528[];
extern u8 data_02144538[];
extern u8 data_02144548[];
extern u8 data_02144560[];
extern Ent data_0214449c[];
extern u8 data_0214445c[];
extern void func_020e7f9c(u32 a, u32 b, u32 c, u32 d);
extern u32 func_020e7ec4(u32 a, void *b);
extern void func_020ec2f4(u32 a, u32 b);
extern void func_020ec328(u32 a, u32 b);
extern void func_020ec2c0(u32 a, u32 b);
extern void func_020ec134(u32 a, u32 b);
extern void func_020ec0d8(u32 a, u32 b);
extern void func_020d6384(u32 a, u32 b, u32 c);
extern void func_020db55c(void);
extern u32 func_020db0fc(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_020d640c(u32 a, u32 b, u32 c, u32 d);
extern void func_020db44c(u32 a, u32 b);
extern void func_020db03c(u32 a, u32 b, u32 c);
extern void func_020da98c(u32 a, u32 b, u32 c, u32 d, void *e);
extern void func_020eb3f0(u32 a, u32 b);
extern void func_020e13f4(void);
extern void func_020eb9a8(u32 a, void *b, u32 c);
extern void func_020f0ca4(void *p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i, u32 j);
void func_020d82e4(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar1;
    u32 iVar2;
    u32 iVar3;
    u32 iVar4;
    u32 iVar5;
    u16 *puVar6;
    Ent *piVar7;

    func_020e7f9c(0x2b, param_2, param_3, param_4);
    iVar1 = func_020e7ec4(0x2b, data_02144518);
    iVar2 = func_020e7ec4(0x2b, data_02144528);
    iVar3 = func_020e7ec4(0x2b, data_02144538);
    iVar4 = func_020e7ec4(0x2b, data_02144548);
    iVar5 = func_020e7ec4(0x2b, data_02144560);
    func_020ec2f4(2, iVar1);
    func_020ec328(2, iVar2);
    func_020ec2c0(2, iVar3);
    func_020ec134(2, iVar4);
    func_020ec0d8(2, iVar5);
    func_020d6384(2, 0, 0);
    func_020db55c();
    {
        s32 cnt = 0;
        Ent *pt = data_0214449c;
        do {
            iVar5  = func_020db0fc(0, iVar4, iVar2, pt->a, 0);
            puVar6 = (u16 *) func_020d640c(2, 0, pt->c, 0);
            func_020db44c(iVar5, 0);
            func_020db03c(0, iVar5, 0xe);
            if (puVar6 != (u16 *) 0) {
                func_020da98c(0, iVar3, pt->a, pt->b, puVar6);
            }
            cnt = cnt + 1;
            pt  = pt + 1;
        } while (cnt < 5);
    }
    func_020eb3f0(2, 2);
    func_020e13f4();
    func_020eb9a8(2, data_0214445c, 0);
    func_020f0ca4(param_1 + 1, 2, 1, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f0ca4(param_1 + 0x10, 2, 3, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f0ca4(param_1 + 0x1f, 2, 2, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f0ca4(param_1 + 0x2e, 2, 0, 0, 0, 0, 0, 0, 0, 10, 10);
    func_020f0ca4(param_1 + 0x3d, 2, 4, 0, 0, 0, 0, 0, 0, 10, 10);
}
