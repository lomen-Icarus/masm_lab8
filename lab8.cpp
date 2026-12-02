#include <iostream>
#include <clocale>

using namespace std;

extern "C" double perimeter(int a, int b);

int main()
{
  setlocale(LC_ALL, "Russian");

  int a1, b1, a2, b2;
  cout << "Катеты первого треугольника: ";
  cin >> a1 >> b1;
  cout << "Катеты второго треугольника: ";
  cin >> a2 >> b2;

  double p1 = perimeter(a1, b1);
  double p2 = perimeter(a2, b2);

  cout << "Периметр первого: " << p1 << endl;
  cout << "Периметр второго: " << p2 << endl;

  if (p1 > p2)
    cout << "Периметр больше у первого треугольника" << endl;
  else if (p2 > p1)
    cout << "Периметр больше у второго треугольника" << endl;
  else
    cout << "Периметры равны" << endl;

  system("pause");
  return 0;
}
