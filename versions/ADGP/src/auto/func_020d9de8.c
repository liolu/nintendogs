/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02123200 from projets/nintendogs-shiba-friends/src/donor/func_02123200.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_021592a8;
extern void func_020d9efc(int p);
extern void func_020c8c40(int p);
extern void func_020c8b54(int p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 func_020c81d0(u32 a, u32 b);
extern void func_020c636c(int p, u32 a, void *b, void *c, u32 d, u32 e, u32 f, u32 g, u32 h, u32 i);
extern void func_0209d364(void *p, s32 a, s32 b);
extern u32 func_020da408(void);
extern u32 func_020da080(void);
extern u32 func_020da064(void);
extern u32 func_020da058(void);
void func_020d9de8(int param_1) {
    s32 *piVar2;
    s32 iVar1;
    s32 iVar3;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            break;
        case 1:
            func_020d9efc(param_1);
            return;
        case 2:
            func_020c8c40(param_1);
            return;
        case 3:
            piVar2 = *(s32 **) (param_1 + 0x214);
            iVar1  = *piVar2;
            func_020c8b54(param_1, *(u32 *) (iVar1 + 0x48), *(u32 *) (iVar1 + 0x4c), *(u32 *) (iVar1 + 0x50),
                          *(u32 *) (iVar1 + 0x54), *(u32 *) (iVar1 + 0x58), 4);
            iVar1 = func_020c81d0(*(u16 *) (param_1 + 0xa0), *(u32 *) (param_1 + 0xf8));
            func_020c636c(param_1, *(u32 *) (param_1 + 0xf8), (void *) (param_1 + 0xfc), (void *) (param_1 + 0x108), iVar1,
                          (u32) func_020da408, 0, (u32) func_020da080, (u32) func_020da064, (u32) func_020da058);
            iVar1 = *(s32 *) (*(u32 *) &data_021592a8 + 0x98);
            iVar3 = *(s32 *) (*(u32 *) &data_021592a8 + 0x94);
            func_0209d364((void *) (param_1 + 400), (s16) piVar2[2], iVar3 * iVar3 + iVar1 * iVar1);
            break;
    }
}
