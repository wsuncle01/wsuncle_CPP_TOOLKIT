#define DEF_META_DATA(T) \
template <T N>\
struct Meta##T{\
    static T const value = N;\
};

typedef unsigned int uint32;
typedef unsigned short int uint16;
typedef unsigned char uint8;
typedef unsigned long long int uint64;
typedef int int32;
typedef short int int16;
typedef signed char int8;
typedef long long int int64;

/********* 
 * Metaint32,Metauint32,Metaint16,Metauint16,
 * Metaint8,Metauint8,Metaint64,Metauint64,
 * Metabool is defined bellow.
*********/

DEF_META_DATA(int32);
DEF_META_DATA(uint32);
DEF_META_DATA(int16);
DEF_META_DATA(uint16);
DEF_META_DATA(int8);
DEF_META_DATA(uint8);
DEF_META_DATA(int64);
DEF_META_DATA(uint64);
DEF_META_DATA(bool);

namespace MetaList{
    template <typename ...T>
    struct Data{
    };

    template <typename Ts>
    struct is_empty:Metabool<false>{};
    template <>
    struct is_empty<Data<>>:Metabool<true>{};

    template <typename T>
    struct getFront{};
    template <typename T,typename ...Ts>
    struct getFront<Data<T,Ts...>>{
        using front = T;
    };
    
    template <typename T>
    struct popFront{};
    template <typename T, typename ...Ts>
    struct popFront<Data<T,Ts...>>{
        using poped = Data<Ts...>;
    };

    template <typename Tl,typename T>
    struct pushFront{};
    template <typename ...Ts,typename T>
    struct pushFront<Data<Ts...>,T>{
        using pushed = Data<T,Ts...>;
    };

    template <typename T>
    struct getBack{};
    template <typename T, typename ...Ts>
    struct getBack<Data<T,Ts...>>:getBack<Data<Ts...>>{};
    template <typename T>
    struct getBack<Data<T>>{
        using back = T;
    };
};


