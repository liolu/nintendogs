/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_Initialize from https://github.com/RonyxDumb/mkds src/arm9/021500a0_PM_Initialize.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned short data_0214e5fc;
extern int data_0214e614[2];
extern short data_0214e638;
extern char data_0214e624;
extern int data_0214e60c;
extern void func_02002bdc(void);
extern void func_0206d478(void);
extern int func_0206d65c(int bit, int word);
extern void func_0206d684(int a, void *b);
extern void func_02080690(char *p);
#pragma opt_strength_reduction off
void func_02002cc8(void) {
    int i;
    if (data_0214e5fc != 0) {
        return;
    }
    data_0214e5fc    = 1;
    data_0214e614[0] = 0;
    data_0214e614[1] = 0;
    func_0206d478();
    while (func_0206d65c(8, 1) == 0)
        ;
    func_0206d684(8, (void *) func_02002bdc);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_0214e638 + (i << 3)) = 0;
    }
    func_02080690(&data_0214e624);
    data_0214e60c = *(int *) 0x27ffc3c;
}
