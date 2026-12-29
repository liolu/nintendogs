/* compiler: 1.2/sp2p3  */
/* func_02013ac0 from projets/nintendogs-chihuahua-friends/src/auto/func_02013ac0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202c4b0();
extern s32 func_0202c720(void *, s16, u8);
extern s32 func_02032064(void *, M2C_UNK, M2C_UNK);
extern s32 func_020362b0(void *, M2C_UNK);
extern void *func_0203e8b8(void *);
extern s32 func_0203eb18(void *);
extern M2C_UNK func_02047bf8(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK func_02047c30(void *, M2C_UNK);
extern s32 func_ov002_02192cd8(void *);
void func_0201d8dc(void *arg0) {
    s16 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s8 temp_r0_3;
    s8 temp_r0_4;
    void *temp_r0;

    func_0202c4b0();
    if ((*(u8 *) ((s8 *) (arg0) + (0xC6))) != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 != 0) {
        if (func_0202c720(arg0, (*(s16 *) ((s8 *) (arg0) + (0xF2))), (*(u8 *) ((s8 *) (arg0) + (0xC7)))) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
    }
    temp_r0 = func_0203e8b8(arg0);
    if (temp_r0 != ((void *) 0)) {
        func_02047bf8(arg0, 2, 1);
        temp_r0_2 = (*(s16 *) ((s8 *) (temp_r0) + (0x90)));
        switch (temp_r0_2) {
            case 4:
                temp_r0_3 = (*(s8 *) ((s8 *) (arg0) + (0xA4)));
                if (temp_r0_3 != 5) {
                    if (temp_r0_3 != 4) {
                        (*(s32 *) ((s8 *) (arg0) + (0x188))) = 1;
                    }
                }
                break;
            case 7:
                temp_r0_4 = (*(s8 *) ((s8 *) (arg0) + (0xA4)));
                if ((temp_r0_4 != 5) && (temp_r0_4 != 4)) {
                    (*(s32 *) ((s8 *) (arg0) + (0x188))) = 8;
                }
                break;
        }
        var_r0 = func_ov002_02192cd8(arg0);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        var_r0_2 = 1;
    } else if (func_02032064(arg0, 0, 0) != 0) {
        var_r0_2 = 1;
    } else if ((var_r4 == 0) && (func_020362b0(arg0, 0) != 0)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    func_02047c30(arg0, 0);
}
