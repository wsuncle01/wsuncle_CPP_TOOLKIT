#include <iostream>
#include <stdio.h>
#include <__metadata.hpp>


int main(){
    printf("%lld\n",Metauint64<89>::value);
    MetaList::Data<Metaint16<1>,Metaint32<2>,Metaint64<3>> a;
    MetaList::Data<> b;
    printf("1: %d\n",MetaList::is_empty<decltype(a)>::value);
    printf("2: %d\n",MetaList::is_empty<decltype(b)>::value);
    printf("3: %d\n",MetaList::getFront<decltype(a)>::type::value);
    MetaList::popFront<decltype(a)>::type c;
    printf("4: %d\n",MetaList::getFront<decltype(c)>::type::value);
    MetaList::pushFront<decltype(a),Metaint8<77>>::type d;
    printf("5: %d\n",MetaList::getFront<decltype(d)>::type::value);
    printf("6: %lld\n",MetaList::getBack<decltype(d)>::type::value);
    MetaList::popBack<decltype(d)>::type e;
    printf("7: %d\n",MetaList::getBack<decltype(e)>::type::value);
    MetaList::pushBack<decltype(b),Metabool<false>>::type f;
    printf("8: %d\n",MetaList::is_empty<decltype(f)>::value);
    MetaList::reverse<decltype(d)>::type g;
    return 0;
}