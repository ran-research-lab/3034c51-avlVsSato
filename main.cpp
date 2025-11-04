#include "AVL.hpp"
#include "BST.hpp"
#include <random>
#include <sstream>
#include <stdexcept>

using namespace std;
int main() {
  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<int> dist(std::numeric_limits<int>::lowest(),
                                          std::numeric_limits<int>::max());

  AvlTree<int> A;

  BinarySearchTree<int> B;

  for (int i = 0; i < 1000000; i++) {
    int r = dist(gen);
    A.insert(r);
    B.insert(r);
  }
  cout << "altura del AVL: " << A.height() << endl;

  // A.insert(11);
  // A.insert(14);
  // A.insert(29);
  // A.insert(129);

  // cout << "altura del AVL: " << A.height() << endl;

  // B.insert(11);
  // B.insert(14);
  // B.insert(29);
  // B.insert(129);
  cout << "altura del sato: " << B.height() << endl;
}
