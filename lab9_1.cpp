#include <iostream>
using namespace std;

int main()
{
  char rank;
  cout << "Input your rank: ";
  cin >> rank;

  bool flag = false;

  if (rank == 'S')
    flag = true;
  if (flag)
    cout << "You have received Super Ultra Rare Unit!!!\n";

  if (rank == 'A')
    flag = true;
  if (flag)
    cout << "You have received 5 gems.\n";

  if (rank == 'B')
    flag = true;
  if (flag)
    cout << "You have received 1 gems.\n";

  if (rank == 'C')
    flag = true;
  if (flag)
    cout << "You have received 2000 coins.\n";

  if (rank == 'D')
    flag = true;
  if (flag)
    cout << "You have received very KAK items.\n";

  return 0;
}