// CppCmakeNewFuture.h: 标准系统包含文件的包含文件
// 或项目特定的包含文件。

#pragma once

#include <iostream>
#include <future>
#include <chrono>

#include "lambda.h"

using namespace std;

// 创建一个 Funture 对象管理结果
future<int> createLambdaFuture();

