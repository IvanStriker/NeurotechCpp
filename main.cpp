#include "main.hpp"

namespace problems {

    int getSumOfDigits() {
        int N; cin >> N;
        auto strN = to_string(N);
        std::ranges::transform(strN, strN.begin(),
                          [](char const c) {return c - '0';});
        return std::accumulate(strN.begin(), strN.end(), 0);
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

namespace myLabs {

    ComplexNumber::ComplexNumber(const double re, const double im)
        : re_(re), im_(im) {}
    ComplexNumber::ComplexNumber(const double re)
        : re_(re), im_(0) {}

    ComplexNumber ComplexNumber::operator+(const ComplexNumber& other) const {
        return {re() + other.re(), im() + other.im()};
    }

    ComplexNumber ComplexNumber::operator+=(const ComplexNumber& other) {
        return *this = operator+(other);
    }

    ComplexNumber ComplexNumber::operator-(const ComplexNumber& other) const {
        return operator+(-other);
    }

    ComplexNumber ComplexNumber::operator-=(const ComplexNumber& other) {
        return *this = operator-(other);
    }

    ComplexNumber ComplexNumber::operator*(const ComplexNumber& other) const {
        return {re() * other.re() - im() * other.im(),
            re() * other.im() + im() * other.re()};
    }

    ComplexNumber ComplexNumber::operator*=(const ComplexNumber& other)  {
        return *this = operator*(other);
    }

    ComplexNumber ComplexNumber::operator/(const ComplexNumber& other) const {
        double const div = other.operator*(other.conjugate()).re();
        ComplexNumber const temp = operator*(other.conjugate());
        return {temp.re() / div, temp.im() / div};
    }

    ComplexNumber ComplexNumber::operator/=(const ComplexNumber& other)  {
        return *this = operator/(other);
    }

    ComplexNumber ComplexNumber::pow(size_t p) const {
        if (p == 1)
            return *this;
        return operator*(pow(p - 1));
    }

    ComplexNumber ComplexNumber::operator-() const {
        return {-re(), -im()};
    }

    ComplexNumber ComplexNumber::operator+() const {
        return *this;
    }

    double ComplexNumber::re() const {
        return re_;
    }

    double ComplexNumber::im() const {
        return im_;
    }

    double ComplexNumber::abs() const {
        return std::sqrt(re() * re() + im() * im());
    }

    double ComplexNumber::arg() const {
        if (std::abs(re()) < 1e-12 && std::abs(im()) < 1e-12)
            return 0;
        return std::numbers::pi * (re() < 0) +
            std::atan(im() / re());
    }

    ComplexNumber ComplexNumber::conjugate() const {
        return {re(), -im()};
    }

    ComplexNumber Polynom::at(ComplexNumber const& point) const {
        size_t inx = 0;
        return std::accumulate(rbegin(), rend(), ComplexNumber(0),
            [&inx, point](ComplexNumber acc, ComplexNumber const cur) {
                return acc + cur * point.pow(inx++);
            });
    }

}

int main() {
    unsigned a = std::numeric_limits<unsigned>::max();
    unsigned number; cin >> number;
    cout << "number: " << number << '\n';
    for (auto i : std::views::iota(0u, number)) {
        cout << i << '\n';
    }
    auto values =
        std::views::iota(0u, number) |
        std::views::transform(
            [](unsigned) {
            unsigned cur; cin >> cur;
            return cur;
        }) | std::ranges::to<std::vector<unsigned>>();
    for (auto i : values) {
        cout << i << '\n';
    }
    //std::ranges::to<std::vector<unsigned>>();
    auto minV = *std::ranges::min_element(values);
    auto cnt = std::ranges::count(values, minV);

    return 0;
}