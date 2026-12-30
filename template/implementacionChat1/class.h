#include <iostream>

using namespace std;

template <class T>
class Pareja {
private:
    T primero;
    T segundo;

public:
    Pareja(const T& a, const T& b);

    void intercambiar();

    const T& mayor() const;

    bool iguales() const;

    Pareja& operator=(const Pareja<T>& otra);
};
