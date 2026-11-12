/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210d6d0 from projets/nintendogs-shiba-friends/src/donor/func_0210d6d0.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_0213eaa0;
extern void func_020a7460(u8 *p);
extern void func_020a7470(u8 *p);
extern void func_020a7fdc(u8 *p, u8 *q);
extern void func_020ad578(u8 *p);
void func_020ad4c8(u8 *param_1) {
    s32 iVar2;

    switch (*(s16 *) (param_1 + 0x90)) {
        case 0:
            func_020a7460(param_1);
            return;
        case 1:
            break;
        case 2:
            iVar2 = *(s32 *) (param_1 + 0x214);
            func_020a7470(param_1);
            *(u32 *) (iVar2 + 0xc) = data_0213eaa0;
            return;
        case 3:
            iVar2 = *(s32 *) (param_1 + 0x214);
            func_020a7fdc(param_1, param_1 + 200);
            *(u32 *) (param_1 + 0xa8) = 0;
            *(u32 *) (iVar2 + 0xc)    = data_0213eaa0;
            return;
        case 4:
            func_020ad578(param_1);
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            break;
    }
}
