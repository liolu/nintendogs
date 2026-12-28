/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_Initialize from https://github.com/RonyxDumb/mkds src/arm9/021500a0_PM_Initialize.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned short data_02151e1c;
extern int data_02151e34[2];
extern short data_02151e5c;
extern char data_02151e44;
extern int data_02151e2c;
extern void func_02002c50(void);
extern void func_020684ac(void);
extern int func_02068690(int bit, int word);
extern void func_020686b8(int a, void *b);
extern void func_0207b918(char *p);
#pragma opt_strength_reduction off
void func_02002d3c(void) {
    int i;
    if (data_02151e1c != 0) {
        return;
    }
    data_02151e1c    = 1;
    data_02151e34[0] = 0;
    data_02151e34[1] = 0;
    func_020684ac();
    while (func_02068690(8, 1) == 0)
        ;
    func_020686b8(8, (void *) func_02002c50);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_02151e5c + (i << 3)) = 0;
    }
    func_0207b918(&data_02151e44);
    data_02151e2c = *(int *) 0x27ffc3c;
}
