/* compiler: 1.2/sp2p3 */
/* func_020e2f94 from projets/nintendogs-dachshund/src/auto/func_020e2f94.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02102f0c(M2C_UNK);
extern void func_02102fb0(void);
extern void func_02102fd0(void);
extern void func_02102ff0(M2C_UNK);
extern M2C_UNK func_02103434(void);
void func_020e2f94(s32 arg0) {
    s32 temp_r0;
    u16 temp_r0_2;
    u16 temp_r0_3;
    u16 temp_r0_4;

    temp_r0 = func_02103434();
    switch (temp_r0) {
        case 7:
            temp_r0_2 = (*(u16 *) ((s8 *) (arg0) + (0x16)));
            switch (temp_r0_2) {
                case 0:
                    func_02102ff0(0);
                    return;
                case 1:
                    func_02102ff0(1);
                    return;
            }
            break;
        case 10:
            temp_r0_3 = (*(u16 *) ((s8 *) (arg0) + (0x16)));
            switch (temp_r0_3) {
                case 0:
                    func_02102fd0();
                    return;
                case 1:
                    func_02102fb0();
                    return;
            }
            break;
        case 14:
            temp_r0_4 = (*(u16 *) ((s8 *) (arg0) + (0x16)));
            switch (temp_r0_4) {
                case 0:
                    func_02102f0c(1);
                    return;
                case 2:
                    func_02102f0c(0);
                    return;
            }
            break;
    }
}
