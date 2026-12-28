/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e9f10 from https://github.com/banatic/acww-decomp src/autoload_2/func_020e9f10.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern int (*data_021409e8)(int, int, int);
int func_0207d310(int a, int b, int c) {
    return (data_021409e8(a, b, 0) & 0xffff) << 3;
}
