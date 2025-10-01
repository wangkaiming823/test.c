#include<iostream>
#include<vector>
#include<list>
#include<stack>
#include<queue>
#include<algorithm>
using namespace std;

#include"Stack.h"
#include"Queue.h"
#include"PriorityQueue.h"

//int main()
//{
//	//bit::stack<int, vector<int>> st;
//	//bit::stack<int, list<int>> st;
//	bit::stack<int, vector<int>> st;
//
//	// 类模板实例化时，按需实例化，使用哪些成员函数就实例化哪些，不会全实例化
//	st.push(1);
//	st.push(2);
//	st.push(3);
//	st.push(4);
//
//	cout << st.top() << endl;
//	st.pop();
//
//	//bit::queue<int, list<int>> q;
//	bit::queue<int> q;
//	q.push(1);
//	q.push(2);
//	q.push(3);
//	q.push(4);
//
//	cout << q.front() << endl;
//	q.pop();
//
//	return 0;
//}

void test_op1()
{
	srand(time(0));
	const int N = 1000000;

	deque<int> dq;
	vector<int> v;

	for (int i = 0; i < N; ++i)
	{
		auto e = rand() + i;
		v.push_back(e);
		dq.push_back(e);
	}

	int begin1 = clock();
	sort(v.begin(), v.end());
	int end1 = clock();

	int begin2 = clock();
	sort(dq.begin(), dq.end());
	int end2 = clock();

	printf("vector:%d\n", end1 - begin1);
	printf("deque:%d\n", end2 - begin2);
}

void test_op2()
{
	srand(time(0));
	const int N = 1000000;

	deque<int> dq1;
	deque<int> dq2;

	for (int i = 0; i < N; ++i)
	{
		auto e = rand() + i;
		dq1.push_back(e);
		dq2.push_back(e);
	}

	int begin1 = clock();
	sort(dq1.begin(), dq1.end());
	int end1 = clock();

	int begin2 = clock();
	// 拷贝到vector
	vector<int> v(dq2.begin(), dq2.end());
	sort(v.begin(), v.end());
	dq2.assign(v.begin(), v.end());
	int end2 = clock();

	printf("deque sort:%d\n", end1 - begin1);
	printf("deque copy vector sort, copy back deque:%d\n", end2 - begin2);
}

//int main()
//{
//	test_op2();
//
//	return 0;
//}

//int main()
//{
//	//priority_queue<int> pq;
//	// 17:13继续
//	bit::priority_queue<int, vector<int>, Greater<int>> pq;
//	//bit::priority_queue<int> pq;
//	pq.push(4);
//	pq.push(1);
//	pq.push(5);
//	pq.push(7);
//	pq.push(9);
//	while (!pq.empty())
//	{
//		cout << pq.top() << " ";
//		pq.pop();
//	}
//	cout << endl;
//
//	return 0;
//}

//仿函数：本质是一个类，这个类重载operator(),他的对象可以像函数一样使用
template<class T>
class Less
{
public:
	bool operator()(const T& x, const T& y)
	{
		return x < y;
	}
};

template<class T>
class greater
{
public:
	bool operator()(const T& x, const T& y)
	{
		return x > y;
	}
};

// < 升序
// > 降序
template<class Compare>
void BubbleSort(int* a, int n, Compare com)
{
	for (int j = 0; j < n; j++)
	{
		// 单趟
		int flag = 0;
		for (int i = 1; i < n - j; i++)
		{
			//if (a[i] < a[i - 1])
			if (com(a[i], a[i - 1]))
			{
				swap(a[i - 1], a[i]);
				flag = 1;
			}
		}

		if (flag == 0)
		{
			break;
		}
	}
}
//
//int main()
//{
//	Less<int> LessFunc;
//	Greater<int> GreaterFunc;
//	// 函数对象
//	cout << LessFunc(1, 2) << endl;
//	cout << LessFunc.operator()(1, 2) << endl;
//
//	int a[] = { 9,1,2,5,7,4,6,3 };
//	BubbleSort(a, 8, LessFunc);
//	BubbleSort(a, 8, GreaterFunc);
//
//	BubbleSort(a, 8, Less<int>());
//	BubbleSort(a, 8, Greater<int>());
//
//	return 0;
//}

//class MinStack {
//public:
//	MinStack()
//	{}
//
//	void push(int val) 
//	{
//		_st.push(val);
//		if (_minst.empty() || val <= _minst.top())
//		{
//			_minst.push(val);
//		}
//	}
//
//	void pop() {
//		if (_st.top() == _minst.top())
//		{
//			_minst.pop();
//		}
//		_st.pop();
//	}
//
//	int top() {
//		return _st.top();
//	}
//
//	int getMin() {
//		return _minst.top();
//	}
//private:
//	stack<int> _st;
//	stack<int> _minst;
//};
//
//
//bool IsPopQrder(vector<int>& pushv, vector<int>& popv)
//{
//	size_t popi = 0;
//	stack<int> st;
//	for (auto& e : pushv)
//	{
//		// 入栈
//		st.push(e);
//
//		// 跟出栈序列匹配
//		while (!st.empty() && st.top() == popv[popi])
//		{
//			st.pop();
//			popi++;
//		}
//	}
//	return st.empty();
//}
//class Solution {
//public:
//	int evalRPN(vector<string>& tokens) {
//		stack<int> s;
//		for (size_t i = 0; i < tokens.size(); ++i)
//		{
//			string& str = tokens[i];
//			// str为数字
//			if (!("+" == str || "-" == str || "*" == str || "/" == str))
//			{
//				s.push(atoi(str.c_str()));
//			}
//			else
//			{
//				// str为操作符
//				int right = s.top();
//				s.pop();
//				int left = s.top();
//				s.pop();
//				switch (str[0])
//				{
//				case '+':
//					s.push(left + right);
//					break;
//				case '-':
//					s.push(left - right);
//					break;
//				case '*':
//					s.push(left * right);
//					break;
//				case '/':
//					// 题目说明了不存在除数为0的情况
//					s.push(left / right);
//					break;
//				}
//			}
//		}
//		return s.top();
//	}
//};
//
//
//class Solution
//{
//public:
//	vector<vector<int>>levelOrder(TreeNode* root)
//	{
//		vector<vector<int>> vv;
//		queue<TreeNode*> q;
//		int levelSize = 0; // 当前层数据个数，控制一层一层出
//		if (root)
//		{
//			q.push(root);
//			levelSize = 1;
//		}
//
//		while (!q.empty())
//		{
//			// 当前层数据个数，控制一层一层出
//			vector<int> v;
//			while (levelSize--)
//			{
//				TreeNode* front = q.front();
//				q.pop();
//				v.push_back(front->val);
//
//				if (front->left)
//					q.push(front->left);
//
//				if (front->right)
//					q.push(front->right);
//			}
//
//			vv.push_back(v);
//			//当前层出完，下一层都进序列了，队列的size就是下一层的数据
//			levelSize = q.size();
//		}
//		return vv;
//	}
//};

#include<iostream>
using namespace std;
// newtest
//void Test1()
//{
//	stack<int> st;
//	st.push(1);
//	st.push(2);
//	st.push(3);
//	st.push(4);
//	st.push(5);
//	cout << "容量大小为：" << st.size() << endl;
//	cout << "出栈顺序为：";
//	while (!st.empty())
//	{
//		int top = st.top();
//		st.pop();
//		cout << top << " ";
//	}
//	cout << endl;
//}
//void Test2()
//{
//	//选用vector作为容器适配器
//	stack<int, vector<int>> st1;
//	st1.push(1);
//	st1.push(2);
//	st1.push(3);
//	st1.push(4);
//	st1.push(5);
//	cout << "出栈顺序为：";
//	while (!st1.empty())
//	{
//		int top = st1.top();
//		st1.pop();
//		cout << top << " ";
//	}
//	cout << endl;
//	//选用list作为容器适配器
//	stack<int, list<int>> st2;
//	st2.push(1);
//	st2.push(2);
//	st2.push(3);
//	st2.push(4);
//	st2.push(5);
//	cout << "出栈顺序为：";
//	while (!st2.empty())
//	{
//		int top = st2.top();
//		st2.pop();
//		cout << top << " ";
//	}
//}
//void Test3()
//{
//	queue<int> q;
//	q.push(1);
//	q.push(2);
//	q.push(3);
//	q.push(4);
//	q.push(5);
//	cout << "容量大小为：" << q.size() << endl;
//	cout << "队首：" << q.front() << endl;
//	cout << "队尾：" << q.back() << endl;
//	while (!q.empty())
//	{
//		int val = q.front();
//		q.pop();
//		cout << val << " ";
//	}
//	cout << endl;
//}
//void Test4()
//{
//	queue<int, list<int>> q;
//	q.push(1);
//	q.push(2);
//	q.push(3);
//	q.push(4);
//	q.push(5);
//	while (!q.empty())
//	{
//		int val = q.front();
//		q.pop();
//		cout << val << " ";
//	}
//	cout << endl;
//}
//int main()
//{
//	//Test1();
//	//Test2();
//	//Test3();
//	Test4();
//}

// 定义一个比较小于的仿函数
//template<class T>
//struct Less
//{
//	//重载函数调用运算符 
//	bool operator()(const T& a, const T& b)
//	{
//		return a < b;
//	}
//};
//int main()
//{
//	Less<int> le;//定义一个仿函数对象
//	int a = 5, b = 9;
//	cout << le(a, b) << endl;//采用仿函数比较
//	cout << (Less<int>().operator()(a, b)) << endl;//完整调用
//	return 0;
//}

//void Test1()
//{
//	vector<int> arr1 = { 5,4,6,7,2,9,10,8 };
//	vector<int> arr2 = arr1;
//	sort(arr1.begin(), arr1.end());//默认为升序
//	for (auto& e : arr1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//	//通过匿名函数对象greater<int>()调整为升序
//	sort(arr2.begin(), arr2.end(), greater<int>());
//	for (auto& e : arr2)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//int main()
//{
//	Test1;
//}

//void Test2()
//{
//	priority_queue<int> heap;//默认为大堆
//	heap.push(1);
//	heap.push(2);
//	heap.push(3);
//	heap.push(4);
//	heap.push(5);
//	heap.push(6);
//	cout << "堆的大小为：" << heap.size() << endl;
//	cout << "堆顶元素为：" << heap.top() << endl;//最大值
//	while (!heap.empty())
//	{
//		int top = heap.top();
//		cout << top << " ";
//		heap.pop();
//	}
//	cout << endl;
//}
//void Test3()
//{
//	priority_queue<int, vector<int>, greater<int>> heap;//小堆
//	heap.push(1);
//	heap.push(2);
//	heap.push(3);
//	heap.push(4);
//	heap.push(5);
//	heap.push(6);
//	cout << "堆的大小为：" << heap.size() << endl;
//	cout << "堆顶元素为：" << heap.top() << endl;//最小值
//	while (!heap.empty())
//	{
//		int top = heap.top();
//		cout << top << " ";
//		heap.pop();
//	}
//	cout << endl;
//}
//#include <vector>
//#include <queue>
//#include <functional> // greater算法的头文件
//void TestPriorityQueue()
//{
//	 默认情况下，创建的是大堆，其底层按照小于号比较
//	vector<int> v{ 3,2,7,6,0,4,1,9,8,5 };
//	priority_queue<int> q1;
//	for (auto& e : v)
//		q1.push(e);
//	cout << q1.top() << endl;
//	 如果要创建小堆，将第三个模板参数换成greater比较方式
//	priority_queue<int, vector<int>, greater<int>> q2(v.begin(), v.end());
//	cout << q2.top() << endl;
//}

class Date
{
public:
	Date(int year = 1900, int month = 1, int day = 1)
		: _year(year)
		, _month(month)
		, _day(day)
	{}
	bool operator<(const Date& d)const
	{
		return (_year < d._year) ||
			(_year == d._year && _month < d._month) ||
			(_year == d._year && _month == d._month && _day < d._day);
	}
	bool operator>(const Date& d)const
	{
		return (_year > d._year) ||
			(_year == d._year && _month > d._month) ||
			(_year == d._year && _month == d._month && _day > d._day);
	}
	friend ostream& operator<<(ostream& _cout, const Date& d)
	{
		_cout << d._year << "-" << d._month << "-" << d._day;
		return _cout;
	}
private:
	int _year;
	int _month;
	int _day;
};
void TestPriorityQueue()
{
	// 大堆，需要用户在自定义类型中提供<的重载
	priority_queue<Date> q1;
	q1.push(Date(2018, 10, 29));
	q1.push(Date(2018, 10, 28));
	q1.push(Date(2018, 10, 30));
	cout << q1.top() << endl;
	// 如果要创建小堆，需要用户提供>的重载
	priority_queue<Date, vector<Date>, greater<Date>> q2;
	q2.push(Date(2018, 10, 29));
	q2.push(Date(2018, 10, 28));
	q2.push(Date(2018, 10, 30));
	cout << q2.top() << endl;
}

class Solution {
public:
	int findKthLargest(vector<int>& nums, int k) {
		// 将数组中的元素先放入优先级队列中
		priority_queue<int> p(nums.begin(), nums.end());
		// 将优先级队列中前k-1个元素删除掉
		for (int i = 0; i < k - 1; ++i)
		{
			p.pop();
		}
		return p.top();
	}
};