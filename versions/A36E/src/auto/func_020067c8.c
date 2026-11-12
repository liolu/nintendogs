/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020067d8 from https://github.com/chasmlol/nintendogs-decomp src/arm9/func_020067d8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
extern u8 *data_0214b4ac;
extern u8 data_0214b4b0[];
extern u8 *data_0214b4a8;
extern s32 func_02002e50(void);
extern u8 *func_02002e48(s32 a);
extern void func_02002e40(s32 a);
extern void func_02002ff8(void);
extern void func_020037f4(u8 *p);
extern void func_02003798(u8 *p, s32 v);
void func_020067c8(void) {
    u8 *piVar4;
    s32 iVar3;
    u32 uVar5;

    func_02002ff8();
    iVar3  = func_02002e50();
    piVar4 = func_02002e48(iVar3);
    func_02002e40(iVar3);
    func_020037f4(piVar4);
    uVar5 = 0;
    do {
        func_02003798(data_0214b4ac, *(u16 *) (data_0214b4b0 + uVar5 * 8 + 4));
        uVar5 = (u16) (uVar5 + 1);
    } while (uVar5 < 8);
    uVar5 = 0;
    iVar3 = (s32) data_0214b4a8;
    if (uVar5 < *(u16 *) ((u8 *) iVar3 + 0x10)) {
        do {
            func_02003798(piVar4, *(u16 *) (*(u8 **) ((u8 *) iVar3 + 0x30) + uVar5 * 8 + 4));
            iVar3 = (s32) data_0214b4a8;
            uVar5 = (u16) (uVar5 + 1);
        } while (uVar5 < *(u16 *) ((u8 *) iVar3 + 0x10));
    }
}
