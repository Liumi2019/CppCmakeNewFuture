#include "lambda.h"

int runAllLambdaExamples()
{
	auto func = [](int a, int b) -> int {
		return a + b;
	};

	vector<int> vec = { 1, 2, 3, 4, 5 };

    for_each(vec.begin(), vec.end(), [](int i) {
		cout << i << ", ";

		// sleep 500 毫秒
		this_thread::sleep_for(chrono::milliseconds(500));
	});

    cout << "thread id: " << this_thread::get_id() << endl;

	return 0;
}
