/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e77f8 from projets/nintendogs-shiba-friends/src/donor/func_020e77f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef signed short s16;
typedef signed int s32;
extern u32 data_021538b8;
extern u32 data_021538d8;
extern s32 func_020a867c(void);
extern void func_020e78fc(u8 *p);
void func_020e77f8(u8 *param_1) {
    s32 t;

    *(s16 *) (param_1 + 164) = (s16) (func_020a867c() >> 12);
    t                        = *(s16 *) (*(u8 **) (*(u8 **) &data_021538b8 + 4) + 2) + 59;
    *(s16 *) (param_1 + 166) = (s16) (t / 60);
    *(s16 *) (param_1 + 168) = *(s16 *) (*(u8 **) &data_021538d8 + 86);
    func_020e78fc(param_1);
}
