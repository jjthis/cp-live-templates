#include <unistd.h>
#include <sys/syscall.h>
namespace FIO {
    const size_t BUFFER_SIZE = 1 << 15;
    char buffer[BUFFER_SIZE];
    char* ptr = buffer + BUFFER_SIZE;

    inline char readByte() {
        if (ptr == buffer + BUFFER_SIZE) {
            syscall(0x00, 0, buffer, BUFFER_SIZE);
            ptr = buffer;
        }
        return *ptr++;
    }

    int readInt() {
        int ret = 0;
        unsigned char c = readByte();
        while (c < '-') c = readByte();

        bool neg = false;
        if (c == '-') {
            neg = true;
            c = readByte();
        }
        while (c >= '0') {
            ret = ret * 10 + (c - '0');
            c = readByte();
        }
        return neg ? -ret : ret;
    }

    char outbuf[BUFFER_SIZE + 20];
    char* outp = outbuf;

    void printll(ll n) {
        if (n < 0) n = -n, *outp++ = '-';
        char *end = outp;
        do {
            *end++ = n % 10 + '0';
            n /= 10;
        } while (n);
        reverse(outp, end);
        *end++ = '\n';
        if (end < outbuf + BUFFER_SIZE) outp = end;
        else {
            syscall(0x01, 1, outbuf, end - outbuf);
            outp = outbuf;
        }
    }

    void flush() {
        syscall(0x01, 1, outbuf, outp - outbuf);
    }
};
using namespace FIO;