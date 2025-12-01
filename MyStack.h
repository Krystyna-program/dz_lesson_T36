#pragma once
#include <iostream>
#include <string>
#include <vector>
using std::cout;
using std::endl;
using std::string;

namespace Stacks {
	template <typename T>
	class MyStack
	{
	private:
		std::vector<T*> arr;
	protected:
		string name;
	public:
		MyStack(string name) {
			this->name = name;
		}

		~MyStack() {
			for (auto p : arr) 
				delete p;
			cout << "Destructor!\n";
		}

		void setName(string name) {
			this->name = name;
		}
		string getName()const {
			return name;
		}

		bool isEmpty()const {
			return arr.empty();
		}

		T top()const {
			if (isEmpty()) throw "Stack is empty";
			return *arr.back();
		}

		void push(T* obj) {
			arr.push_back(obj);
		}

		void pop() {
			if (isEmpty()) throw "Stack is empty!";
			delete arr.back();
			arr.pop_back();
			cout << "Deleted!\n";
		}

		void showInfo() {
			if (isEmpty()) cout << "Stack is empty!\n";
			cout << "\n-------------------------------------------\n\n";
			for (int i = arr.size() - 1; i >= 0; i--)
			{
				cout << *arr[i] << " ";
			}
			cout << "\n\n-------------------------------------------\n\n";
		}
	};
}
