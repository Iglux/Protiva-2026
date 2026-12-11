#include <bits/stdc++.h>
using namespace std;

long long countOnes(long long n, long long start, long long finish,
                    long long left, long long right) {
  if (finish < left || start > right)
    return 0;

  if (left <= start && finish <= right)
    return n;

  long long middle = (start + finish) / 2;
  long long answer = 0;

  if (left <= middle && middle <= right)
    answer += n % 2;

  answer += countOnes(n / 2, start, middle - 1, left, right);
  answer += countOnes(n / 2, middle + 1, finish, left, right);

  return answer;
}

int main() {
  long long n, left, right;
  cin >> n >> left >> right;

  long long length = 1;
  for (long long value = n; value > 1; value /= 2)
    length = length * 2 + 1;

  cout << countOnes(n, 1, length, left, right) << '\n';
}
