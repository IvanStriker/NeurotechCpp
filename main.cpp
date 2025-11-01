#include <bits/stdc++.h>
using std::cin;
using std::cout;
using std::string;
using std::to_string;

namespace problems {

    int getSumOfDigits() {
        int N; cin >> N;
        auto strN = to_string(N);
        std::ranges::transform(strN, strN.begin(),
                          [](char const c) {return c - '0';});
        return accumulate(strN.begin(), strN.end(), 0);
    }

    void printSumsOfOddAndEven(int a) {
        int sumOfOdd = 0, sumOfEven = 0;
        for (auto [i, c] :
            std::views::enumerate(to_string(a))) {

            int& currentVar = (i + 1) % 2 == 0 ?
                sumOfEven : sumOfOdd;
            currentVar += c - '0';
        }
        cout << sumOfOdd << ' ' << sumOfEven << '\n';
    }

    void printAmountOfK() {
        int n = 0, k = 0, res = 0, cur = 0;
        cin >> k >> n;
        while (n--) {
            cin >> cur;
            res += cur == k;
        }
        cout << res << '\n';
    }

    void printAverageOfDividableBy3() {
        int n = 0, cur = 0, res = 0, amount = 0;
        cin >> n;
        while (n--) {
            cin >> cur;
            res += cur * (cur % 3 == 0);
            amount += cur % 3 == 0;
        }
        cout << (res / static_cast<double>(amount)) << '\n';
    }

    size_t getAmountOfMinimum() {
        int n = 0; cin >> n;
        std::vector<int> sequence(n);
        std::generate_n(sequence.begin(), n, []() {
            int cur; cin >> cur;
            return cur;
        });
        return std::ranges::count(sequence,
            *std::ranges::min_element(sequence));
    }

    long long getOrdinalNumberOfFibonacci() {
        int a; cin >> a;
        size_t fst = 1, snd = 1, ordinalNumber = 2;
        while (snd < a) {
            snd += fst;
            fst = snd - fst;
            ++ordinalNumber;
        }
        return snd == a ?
            static_cast<long long>(ordinalNumber) : -1;
    }

    string getDNAModified() {
        string dna; cin >> dna;
        std::map<char, char> dnaMap = {
            {'T' ,'A'},
            {'A', 'T'},
            {'C', 'G'},
            {'G', 'C'}
        };
        std::ranges::transform(dna, dna.begin(), [&dnaMap](char const c) {
            return dnaMap.at(std::toupper(c));
        });
        return dna;
    }

    void printAllPowersOf2Until(long long const n) {
        for (size_t current = 1; current <= n; current *= 2) {
            cout << current << ' ';
        }
        cout << '\n';
    }

    int getMax() {
        int n; cin >> n;
        std::vector<int> sequence(n);
        std::generate_n(sequence.begin(), n, []() {
            int curr; cin >> curr;
            return curr;
        });
        return *std::ranges::max_element(sequence);
    }

    size_t getNumberOfPositive() {
        int n; cin >> n;
        std::vector<int> sequence(n);
        std::generate_n(sequence.begin(), n, []() {
            int curr; cin >> curr;
            return curr;
        });
        return std::ranges::count_if(sequence,
            [](int const c) { return c > 0; });
    }

    long long getSumOfDoubleDigitDividableBy8() {
        int n; cin >> n;
        std::vector<int> sequence(n);
        std::generate_n(sequence.begin(), n, []() {
            int curr; cin >> curr;
            return curr;
        });
        return std::accumulate(sequence.begin(), sequence.end(), 0LL,
            [](auto acc, auto current) {
                return (current >= 10 && current <= 99 &&
                    current % 8 == 0) ?
                    acc + current : acc;
            });
    }

    size_t getAmountOfMaximum() {
        std::vector<int> seq;
        int curr;
        do {
            cin >> curr;
            seq.push_back(curr);
        } while (curr != 0);
        return std::count(seq.begin(), --seq.end(),
            *std::max_element(seq.begin(), --seq.end()));
    }

    void printShared() {
        int n1 = 0, n2 = 0;
        cin >> n1 >> n2;
        n1 = std::abs(n1);
        n2 = std::abs(n2);
        string strN2 = to_string(n2);
        std::vector<char> vecN2(strN2.begin(), strN2.end());
        std::ranges::sort(vecN2);
        for (auto sym : to_string(n1)) {
            auto iter = std::ranges::lower_bound(vecN2, sym);
            if (iter != vecN2.end() && *iter == sym) {
                cout << sym << ' ';
            }
        }
        cout << '\n';
    }
}

int main() {
    using namespace problems;
    // cout << getSumOfDigits() << '\n';
    // printSumsOfOddAndEven(1234);
    // printAmountOfK();
    // printAverageOfDividableBy3();
    // cout << getAmountOfMinimum() << '\n';
    // cout << getOrdinalNumberOfFibonacci() << '\n';
    // cout << getDNAModified() << '\n';
    // printAllPowersOf2Until(100);
    // cout << getMax() << '\n';
    // cout << getNumberOfPositive() << '\n';
    // cout << getSumOfDoubleDigitDividableBy8() << '\n';
    // cout << getAmountOfMaximum() << '\n';
    printShared();
}
