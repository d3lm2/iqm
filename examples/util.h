#pragma once

#include <cstdint>
#include <cstddef>
#include <cmath>
#include <numbers>
#include <bit>

typedef unsigned char uchar;
typedef uint16_t ushort;
typedef uint32_t uint;
typedef  int64_t  llong;
typedef uint64_t ullong;

template<class T> static inline T radians(T deg) { return deg*(std::numbers::pi/180.0); }
template<class T> static inline T degrees(T rad) { return rad*(180.0/std::numbers::pi); }

static inline bool islittleendian() { union { int32_t i; uchar b[sizeof(int32_t)]; } conv; conv.i = 1; return conv.b[0] != 0; }

template<class T> inline T lilswap(T n) { return islittleendian() ? n : byteswap(n); }
template<class T> inline void lilswap(T *buf, int len) { if(!islittleendian()) byteswap(buf, len); }
template<class T> inline T bigswap(T n) { return islittleendian() ? byteswap(n) : n; }
template<class T> inline void bigswap(T *buf, int len) { if(islittleendian()) byteswap(buf, len); }

