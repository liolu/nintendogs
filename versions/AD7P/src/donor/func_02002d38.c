/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_Initialize from https://github.com/RonyxDumb/mkds src/arm9/021500a0_PM_Initialize.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned short data_0214eefc;
extern int data_0214ef14[2];
extern short data_0214ef3c;
extern char data_0214ef24;
extern int data_0214ef0c;
extern void func_02002c4c(void);
extern void func_0206d44c(void);
extern int func_0206d630(int bit, int word);
extern void func_0206d658(int a, void *b);
extern void func_020808b8(char *p);
#pragma opt_strength_reduction off
void func_02002d38(void) {
    int i;
    if (data_0214eefc != 0) {
        return;
    }
    data_0214eefc    = 1;
    data_0214ef14[0] = 0;
    data_0214ef14[1] = 0;
    func_0206d44c();
    while (func_0206d630(8, 1) == 0)
        ;
    func_0206d658(8, (void *) func_02002c4c);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_0214ef3c + (i << 3)) = 0;
    }
    func_020808b8(&data_0214ef24);
    data_0214ef0c = *(int *) 0x27ffc3c;
}
