#include <iostream>
#include <vector>

using namespace std;

vector<int> myMerge(const vector<int>& a, const vector<int>& b) {
    vector<int> result;

    int i = 0;
    int j = 0;

    // Идем двумя указателями по двум отсортированным массивам.
    // На каждом шаге берем меньший текущий элемент.
    // Поэтому итоговый массив тоже остается отсортированным.
    while (i < a.size() && j < b.size()) {
        if (a[i] <= b[j]) {
            result.push_back(a[i]);
            i++;
        } else {
            result.push_back(b[j]);
            j++;
        }
    }

    // Если в первом массиве остались элементы,
    // просто добавляем их в конец.
    // Они уже отсортированы и больше либо равны ранее добавленным.
    while (i < a.size()) {
        result.push_back(a[i]);
        i++;
    }

    // То же самое для второго массива.
    while (j < b.size()) {
        result.push_back(b[j]);
        j++;
    }

    return result;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    vector<int> b(m);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }

    vector<int> result = myMerge(a, b);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}

//Алгоритм делает ровно один проход по двум массивам, каждый элемент добавляется в ответ один раз.
//Поэтому сложность такая же, как у системного merge: O(n + m).
