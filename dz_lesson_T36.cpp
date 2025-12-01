#include "MyStack.h"
#include "WebBrowser.h"

int main()
{
	Stacks::MyStack<int> a("MyStack");
	a.push(new int(10));
	a.push(new int(11));
	a.push(new int(12));

	a.showInfo();
	cout << a.top() << endl;

	try
	{
		while (!a.isEmpty())
		{
			a.pop();
		}
	}
	catch (const char* c)
	{
		cout << c << endl;
	}
	cout << a.isEmpty() << endl;

	cout << "\n\n=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=_=\n\n";

	WebBrowser k("Chrome");
	k.visit(new string("github.com"));
	k.visit(new string("google.com"));
	k.visit(new string("wikipedia.org"));

	cout << "Back -> " << k.back() << endl;
	cout << "Back -> " << k.back() << endl;
	cout << "Forward -> " << k.forward() << endl;
	cout << "Forward -> " << k.forward() << endl;
}