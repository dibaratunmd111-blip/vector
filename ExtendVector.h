typedef int Elem;
class ExtendVector
{
private:
    Elem* A;        
    int capacity;   
    int n;          

public:
    ExtendVector();         
    ~ExtendVector();        

    int size() const;
    bool empty() const;

    Elem at(int i) const;
    Elem operator[](int i) const;

    void insert(int i, Elem e);
    void erase(int i);
    Elem ArrCap() const;

private:
    void resize(int newCap);   // helper function (doubling)

};

