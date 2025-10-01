#include<iostream>
#include<vector>
using namespace std;

#include"vector.h"

void test_vector1()
{
	vector<int> v1;
	vector<int> v2(10, 1);

	vector<int> v3(++v2.begin(), --v2.end());

	for (size_t i = 0; i < v3.size(); i++)
	{
		cout << v3[i] << " ";
	}
	cout << endl;

	vector<int>::iterator it = v3.begin();
	while (it != v3.end())
	{
		cout << *it << " ";
		++it;
	}
	cout << endl;

	for (auto e : v3)
	{
		cout << e << " ";
	}
	cout << endl;
}


void TestVectorExpand()
{
	size_t sz;
	vector<int> v;
	v.reserve(100);

	sz = v.capacity();
	cout << "capacity changed: " << sz << '\n';

	cout << "making v grow:\n";
	for (int i = 0; i < 100; ++i)
	{
		v.push_back(i);
		if (sz != v.capacity())
		{
			sz = v.capacity();
			cout << "capacity changed: " << sz << '\n';
		}
	}
}

void test_vector2()
{
	//TestVectorExpand();

	vector<int> v(10, 1);
	v.reserve(20);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.reserve(15);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.reserve(5);
	cout << v.size() << endl;
	cout << v.capacity() << endl;
}

void test_vector3()
{
	//TestVectorExpand();

	vector<int> v(10, 1);
	v.reserve(20);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.resize(15, 2);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.resize(25, 3);
	cout << v.size() << endl;
	cout << v.capacity() << endl;

	v.resize(5);
	cout << v.size() << endl;
	cout << v.capacity() << endl;
}

void test_vector4()
{
	vector<int> v(10, 1);
	v.push_back(2);
	v.insert(v.begin(), 0);

	for (auto e : v)
	{
		cout << e << " ";
	}
	cout << endl;

	v.insert(v.begin() + 3, 10);

	for (auto e : v)
	{
		cout << e << " ";
	}
	cout << endl;

	vector<int> v1(5, 0);
	for (size_t i = 0; i < 5; i++)
	{
		cin >> v1[i];
	}

	for (auto e : v1)
	{
		cout << e << ",";
	}
	cout << endl;

	vector<char> v2;
	string s2;
	// \0

	vector<int> v3;
	// send(s2.c_str())
}

void test_vector5()
{
	vector<int> v(5, 1);
	vector<vector<int>> vv(10, v);
	vv[2][1] = 2;
	// vv.operator[](2).operator[](1) = 2;
	for (size_t i = 0; i < vv.size(); i++)
	{
		for (size_t j = 0; j < vv[i].size(); ++j)
		{
			cout << vv[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
}
int main()
{
	test_vector5();
}

//template<class T>
//class vector
//{
//	T& operator[](int i)
//	{
//		assert(i < _size);
//
//		return _a[i];
//	}
//private:
//	T* _a;
//	size_t _size;
//	size_t _capacity;
//};

// vector<int>
//class vector
//{
//	int& operator[](int i)
//	{
//		assert(i < _size);
//
//		return _a[i];
//	}
//private:
//	int* _a;
//	size_t _size;
//	size_t _capacity;
//};
//
//// vector<vector<int>>
//class vector
//{
//	vector<int>& operator[](int i)
//	{
//		assert(i < _size);
//
//		return _a[i];
//	}
//private:
//	vector<int>* _a;
//	size_t _size;
//	size_t _capacity;
//};

//int main()
//{
//	bit::test_vector7();
//
//	return 0;
//}
//using namespace std;
//#include<vector>
//void Test1()
//{
//	vector<int> v = { 1,2,3,4,5,6,7,8 };
//	vector<int>::iterator it = v.begin();
//	cout << "顺序遍历：";
//	while (it != v.end())
//	{
//		cout << *it << " ";
//		++it;
//	}
//	cout << endl;
//	cout << "逆序遍历：";
//	vector<int>::reverse_iterator rit = v.rbegin();
//	while (rit != v.rend())
//	{
//		cout << *rit << " ";
//		++rit;
//	}
//}
//void Test2()
//{
//	//1.默认构造函数初始化
//	vector<int> v1;
//	//2.n个val初始化
//	vector<int> v2(3, 2);
//	string s("abcd");
//	//3.利用迭代器区间初始化
//	vector<int> v3(s.begin(), s.end());
//	//4.拷贝构造
//	vector<int> v4(v3);
//	//5.赋值重载
//	v2 = v3;
//	//6.可变参数列表初始化
//	vector<int> v5 = { 1,2,3,4,5 };
//	//vector<char> v6 = v4;//error 不同类型不能赋值
//}
//void Test3()
//{
//	vector<int> v = { 1,2,3,4,5 };
//	cout << v.size() << endl;
//	cout << v.capacity() << endl;
//}
//void TestExpand()
//{
//	size_t sz;
//	vector<int> v;
//	sz = v.capacity();
//	cout << "making v grow:" << endl;
//	for (int i = 0; i < 100; ++i)
//	{
//		v.push_back(i);
//		if (sz != v.capacity())
//		{
//			sz = v.capacity();
//			cout << "capacity changed: " << sz << endl;
//		}
//	}
//}
//void Test4()
//{
//	vector<int> v1 = { 1,2,3,4,5 };
//	cout << "v1的有效长度为：" << v1.size() << endl;
//	cout << "v1的容量大小为：" << v1.capacity() << endl;
//	v1.reserve(10);
//	cout << "v1的有效长度为：" << v1.size() << endl;
//	cout << "v1的容量大小为：" << v1.capacity() << endl;
//	v1.resize(8, 10);
//	for (auto& e : v1)
//	{
//		cout << e << " ";
//	}
//}
//// error
////因为reserve只是改变了容量capacity并没有改变size，
////而operator[]访问时元素时是禁止访问下标size以后的元素的，一旦访问就会直接报错
//void Test5()
//{
//	vector<int> v;
//	v.reserve(10);
//	for (int i = 0; i < 10; i++)
//	{
//		v[i] = i;
//	}
//	for (auto& e : v)
//	{
//		cout << e << " ";
//	}
//}
//void Test6()
//{
//	vector<int> v = { 1,2,3,4,5 };
//	for (int i = 0; i < v.size(); i++)
//	{
//		cout << v[i] << " ";
//	}
//	cout << endl;
//	cout << "front：" << v.front() << endl;
//	cout << "back：" << v.back() << endl;
//}
//void Test7()
//{
//	vector<int> v = { 1,2,3,4,5,6 };
//	cout << "back：" << v.back() << endl;
//	//尾插
//	v.push_back(7);
//	//尾删
//	cout << "back：" << v.back() << endl;
//	v.pop_back();
//	cout << "back：" << v.back() << endl;
//	vector<int> vv = { 6,5,4,3,2,1 };
//	//n个val赋值给原数组
//	vv.assign(3, 2);
//	for (int i = 0; i < vv.size(); i++)
//	{
//		cout << vv[i] << " ";
//	}
//	cout << endl;
//	vv.swap(v);
//	for (int i = 0; i < v.size(); i++)
//	{
//		cout << v[i] << " ";
//	}
//	cout << endl;
//	for (int i = 0; i < vv.size(); i++)
//	{
//		cout << vv[i] << " ";
//	}
//}
//void Test8()
//{
//	vector<int> myvector(3, 100);
//	vector<int>::iterator it = myvector.begin();
//	//1.向指定位置插入一个元素
//	it = myvector.insert(it, 200);
//	cout << "myvector contains:";
//	for (it = myvector.begin(); it < myvector.end(); it++)
//		cout << ' ' << *it;
//	cout << endl;
//	//2.向指定位置插入n个元素
//	myvector.insert(it, 2, 300);
//	cout << "myvector contains:";
//	for (it = myvector.begin(); it < myvector.end(); it++)
//		cout << ' ' << *it;
//	cout << endl;
//	//3.向指定位置插入一段迭代器区间
//	it = myvector.begin();
//	vector<int> anothervector(2, 400);
//	cout << "myvector contains:";
//	for (it = myvector.begin(); it < myvector.end(); it++)
//		cout << ' ' << *it;
//	cout << endl;
//	it = myvector.begin();
//	myvector.insert(it + 2, anothervector.begin(), anothervector.end());
//	//4.向指定位置插入一段迭代器区间
//	int myarray[] = { 501,502,503 };
//	myvector.insert(myvector.begin(), myarray, myarray + 3);
//	cout << "myvector contains:";
//	for (it = myvector.begin(); it < myvector.end(); it++)
//		cout << ' ' << *it;
//	cout << endl;
//}
//void Test9()
//{
//	//1.删除迭代器所指元素
//	vector<int> myvector;
//	for (int i = 1; i <= 10; i++)
//		myvector.push_back(i);
//	vector<int>::iterator it = myvector.erase(myvector.begin() + 5);
//	it = myvector.erase(it);
//	//2.删除一段迭代器区间
//	it = myvector.erase(myvector.begin(), myvector.begin() + 3);
//	cout << "myvector contains:";
//	for (int i = 0; i < myvector.size(); ++i)
//		cout << ' ' << myvector[i];
//	cout << endl;
//}
////int main()
////{
////	//Test3();
////	//TestExpand();
////	//Test4();
////	//Test5();
////	//Test6();
////	//Test7();
////	//Test8();
////	Test9();
////}
//
//int main()
//{
//	vector<int> v{ 1,2,3,4,5,6 };
//	auto it = v.begin();
//	v.assign(100, 8);
//	while (it != v.end())
//	{
//		cout << *it << " ";
//		++it;
//	}
//	cout << endl;
//	return 0;
//}