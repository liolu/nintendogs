/* compiler: 1.2/base -pragma "avoid_byte strb" */
extern int func_02086d70(void);
extern int func_0208430c(void);

int func_02109f10(void) {
    int r = func_02086d70();
    switch (r) {
        case 5:
            switch (func_0208430c()) {
                case 20:
                    return 1;
            }
    }
    return 0;
}
