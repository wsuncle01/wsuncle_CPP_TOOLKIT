#include <iostream>
#include <stdio.h>
#include <__metadata.hpp>


int main(){
    printf("%lld\n",Metauint64<89>::value);
    MetaList::Data<Metaint16<1>,Metaint32<2>,Metaint64<3>> a;
    MetaList::Data<> b;
    printf("1: %d\n",MetaList::is_empty<decltype(a)>::value);
    printf("2: %d\n",MetaList::is_empty<decltype(b)>::value);
    printf("3: %d\n",MetaList::getFront<decltype(a)>::front::value);
    MetaList::popFront<decltype(a)>::poped c;
    printf("4: %d\n",MetaList::getFront<decltype(c)>::front::value);
    MetaList::pushFront<decltype(a),Metaint8<77>>::pushed d;
    printf("5: %d\n",MetaList::getFront<decltype(d)>::front::value);
    printf("6: %lld\n",MetaList::getBack<decltype(d)>::back::value);
    return 0;
}