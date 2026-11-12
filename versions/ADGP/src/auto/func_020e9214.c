/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020e9214 from projets/nintendogs-dachshund/src/donor/func_020e9214.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
extern int (*data_0213e718)(int, int, int);
int func_020e9214(int a, int b, int c) {
    return (data_0213e718(a, b, 0) & 0xffff) << 3;
}
