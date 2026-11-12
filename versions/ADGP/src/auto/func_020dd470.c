/* compiler: 1.2/sp2p3 */
/* func_020dd470 from projets/nintendogs-dachshund/src/auto/func_020dd470.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void *func_0207dbc4(s32, M2C_UNK, M2C_UNK);
extern s32 func_0207dc14(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK func_020dc8fc();
extern M2C_UNK func_020dc91c();
extern void *data_0215ac60;
extern s32 data_0215ac64;
extern s32 data_0215ac68;
void func_020dd470(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0       = func_0207dc14(arg0, arg1, 0);
    data_0215ac68 = temp_r0;
    data_0215ac60 = func_0207dbc4(temp_r0, 0x18, 4);
    func_020dc8fc();
    (*(void **) ((s8 *) (data_0215ac60) + (0x14))) = func_0207dbc4(data_0215ac68, 0x13C, 4);
    data_0215ac64                                  = 1;
    func_020dc91c();
}
