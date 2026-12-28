/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020fe7dc from https://github.com/banatic/acww-decomp src/autoload_2/func_020fe7dc.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern int (*data_0213eeb0)(int, int, int);
int func_02082248(int a, int b, int c) {
    return (data_0213eeb0(a, b, 0) & 0xffff) << 3;
}
