/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_Initialize from https://github.com/RonyxDumb/mkds src/arm9/021500a0_PM_Initialize.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned short data_0214e6dc;
extern int data_0214e6f4[2];
extern short data_0214e718;
extern char data_0214e704;
extern int data_0214e6ec;
extern void func_02002bdc(void);
extern void func_0206cc88(void);
extern int func_0206ce6c(int bit, int word);
extern void func_0206ce94(int a, void *b);
extern void func_02080054(char *p);
#pragma opt_strength_reduction off
void func_02002cc8(void) {
    int i;
    if (data_0214e6dc != 0) {
        return;
    }
    data_0214e6dc    = 1;
    data_0214e6f4[0] = 0;
    data_0214e6f4[1] = 0;
    func_0206cc88();
    while (func_0206ce6c(8, 1) == 0)
        ;
    func_0206ce94(8, (void *) func_02002bdc);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_0214e718 + (i << 3)) = 0;
    }
    func_02080054(&data_0214e704);
    data_0214e6ec = *(int *) 0x27ffc3c;
}
