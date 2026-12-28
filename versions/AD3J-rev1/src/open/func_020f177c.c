void func_020f177c(int arg0, int arg1) {
    extern unsigned char data_02154f64[];
    extern unsigned char data_02154f68[];
    int func_020f7170(void);
    void func_020f1930(void);
    unsigned char *g     = data_02154f64;
    unsigned char *table = data_02154f68;
    short old;

    old                = *(short *) (g + 2);
    *(short *) (g + 0) = arg1;
    if (arg1 != old) {
        if (*(int *) (g + 0x8C) != 0) {
            *(int *) (g + 0x8C) = 0;
            *(short *) (g + 2)  = -1;
        }
    }
    if (*(int *) (g + 0x8C) == 0) {
        if (func_020f7170() != -0xB) {
            func_020f1930();
            *(int *) (data_02154f64 + 0x8C) = 1;
            *(int *) (data_02154f64 + 0x98) = 0;
        }
    }
    if (*(int *) (g + 0x8C) != 0) {
        if (*(int *) (g + 0x84) == 0xFFFF) {
            func_020f1930();
        } else if (*(short *) (g + 0x88) < 0x10) {
            if (*(short *) (g + 0x88) == 0) {
                *(short *) (table + *(short *) (g + 0x88) * 4)     = 0x1E;
                *(short *) (table + *(short *) (g + 0x88) * 4 + 2) = arg0;
                *(int *) (g + 0x84)                                = 0;
                (*(short *) (g + 0x88))++;
                *(int *) (g + 0x94) = 1;
            } else if (*(int *) (g + 0x84) < 0xF) {
                *(short *) (table + (*(short *) (g + 0x88) - 1) * 4) = *(int *) (g + 0x84);
                *(short *) (table + *(short *) (g + 0x88) * 4 + 2)   = arg0;
                *(int *) (g + 0x84)                                  = 0;
                (*(short *) (g + 0x8A))++;
                if (*(short *) (g + 0x8A) > 1) {
                    *(int *) (g + 0x94) = 0;
                }
            } else {
                *(short *) (table + *(short *) (g + 0x88) * 4)     = *(int *) (g + 0x84);
                *(short *) (table + *(short *) (g + 0x88) * 4 + 2) = arg0;
                *(int *) (g + 0x84)                                = 0;
                (*(short *) (g + 0x88))++;
            }
        } else if (*(short *) (g + 0x88) >= 0x10) {
            *(int *) (g + 0x84) = 0;
        }
    }
    *(short *) (g + 2) = arg1;
}
