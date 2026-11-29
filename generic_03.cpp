template <class T, class U = T>
struct compare_three_way_result;

template <class T, class U = T>
using compare_three_way_result_t =
    typename compare_three_way_result<T, U>::type;
