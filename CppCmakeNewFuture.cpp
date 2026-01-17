// CppCmakeNewFuture.cpp: 定义应用程序的入口点。
//

#include "CppCmakeNewFuture.h"

int main()
{
	future<int> future = createLambdaFuture();

	int num = 0;
	while (future.wait_for(chrono::milliseconds(100)) != future_status::ready) {
		cout << "runing num: " << num << endl;
        num++;
	}

    cout << "main thread id:" << this_thread::get_id() << endl;

	cout << "run end, result: " << future.get() << endl;
	return 0;
}

future<int> createLambdaFuture()
{
	return std::async([]() -> int {
		return runAllLambdaExamples();
		});
}
