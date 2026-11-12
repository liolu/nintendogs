/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0212180c from projets/nintendogs-shiba-friends/src/donor/func_0212180c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern void func_02105448(u32 a);
extern u32 func_02061c68(void);
extern s16 func_02105400(void);
extern void func_02105414(u32 a);
extern u32 func_0210545c(void);
extern u32 func_0210546c(void);
extern void func_021053ec(u32 a);
extern void func_02116574(u8 *p, u32 a, u32 b, u32 c);
extern void func_02116568(u8 *p);
void func_0211ef34(u8 *param_1) {
    s16 sVar1;
    u32 uVar2;
    u32 uVar3;
    u32 iVar4;
    u32 iVar5;
    u8 *r4;
    r4 = param_1 + 96;
    func_02105448(2);
    *(s16 *) (r4 + 4) = *(s16 *) (r4 + 4) - 1;
    if (*(s16 *) (r4 + 4) <= 0) {
        uVar2 = func_02061c68();
        sVar1 = func_02105400();
        func_02105414((u32) (u16) (sVar1 + 0x8000));
        if ((s32) uVar2 < 0x2aaa) {
            uVar3 = func_0210545c();
            func_021053ec(uVar3);
        } else if ((s32) uVar2 < 0x3fff) {
            iVar4 = func_0210545c();
            iVar5 = func_0210546c();
            func_021053ec((u32) ((s32) (iVar4 + iVar5) / 2));
        } else {
            uVar3 = func_0210546c();
            func_021053ec(uVar3);
        }
        func_02116574(param_1, 2, (u32) -1, 0);
        func_02116568(param_1);
        *(s16 *) (r4 + 4) = 0x4b0;
    }
}
