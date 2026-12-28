/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PM_Initialize from https://github.com/RonyxDumb/mkds src/arm9/021500a0_PM_Initialize.c (license: none), reused by
 * tools/donor_match.py */
extern unsigned short data_0214953c;
extern int data_02149554[2];
extern short data_02149578;
extern char data_02149564;
extern int data_0214954c;
extern void func_02002b68(void);
extern void func_0209e0a0(void);
extern int func_0209e284(int bit, int word);
extern void func_0209e2ac(int a, void *b);
extern void func_020b0428(char *p);
#pragma opt_strength_reduction off
void func_02002c54(void) {
    int i;
    if (data_0214953c != 0) {
        return;
    }
    data_0214953c    = 1;
    data_02149554[0] = 0;
    data_02149554[1] = 0;
    func_0209e0a0();
    while (func_0209e284(8, 1) == 0)
        ;
    func_0209e2ac(8, (void *) func_02002b68);
    for (i = 0; i < 4; i++) {
        *(short *) ((char *) &data_02149578 + (i << 3)) = 0;
    }
    func_020b0428(&data_02149564);
    data_0214954c = *(int *) 0x27ffc3c;
}
