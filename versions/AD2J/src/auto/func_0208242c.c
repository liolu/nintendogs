/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    s32 state;
    char *buffer;
    void *work;
    u16 size;
} Work;

extern Work *data_0214b6f4;
extern const char data_0213aac0[];
extern const char data_0213aadc[];
void *func_02003844(void *, s32);
void func_0200668c(s32, void (*)(void));
void func_020821bc(void);
int func_0208e534(char *s, const char *format, ...);
void func_02087054(void *, void *, s32);

Work *func_0208242c(void *heap, s32 size) {
    data_0214b6f4        = (Work *) func_02003844(heap, sizeof(Work));
    data_0214b6f4->state = 0;
    func_0200668c(11, func_020821bc);
    data_0214b6f4->size   = size;
    data_0214b6f4->buffer = (char *) func_02003844(heap, size);
    data_0214b6f4->work   = func_02003844(heap, size);
    func_0208e534(data_0214b6f4->buffer, data_0213aac0);
    func_0208e534(data_0214b6f4->buffer + (data_0214b6f4->size - 10), data_0213aadc);
    func_02087054(heap, data_0214b6f4->work, size);
    return data_0214b6f4;
}
