/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210af40 from projets/nintendogs-shiba-friends/src/donor/func_0210af40.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u8 *data_02159288;
extern u8 *data_021592a8;
extern s32 func_020ab560(void);
extern void func_0210b314(u32 a, u8 *p);
extern void func_0210afcc(u8 *p);
void func_0210af40(u8 *param_1) {
    s32 iVar3;

    *(u32 *) param_1         = 0;
    iVar3                    = func_020ab560();
    *(s16 *) (param_1 + 164) = (s16) (iVar3 >> 12);
    iVar3                    = *(s16 *) (*(u8 **) (data_02159288 + 4) + 2) + 59;
    *(s16 *) (param_1 + 166) = (s16) (iVar3 / 60);
    *(s16 *) (param_1 + 168) = *(s16 *) (data_021592a8 + 86);
    func_0210b314(0, param_1);
    func_0210afcc(param_1);
}
