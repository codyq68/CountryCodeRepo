#include <iostream>
#include <map>
#include <string>
#include <algorithm>
#include <iterator>

using namespace std;

void display_menu()
{
	cout << "Command Menu\n"
	<< "show - Show all codes\n"
	<< "search - Search by country name\n"
	<< "count - count codes with a given first letter\n"
	<< "exit - Exit program\n\n";
}

void display_codes(const map<string, string>& countries)
{
	cout << "Country Codes: ";
	for_each(countries.begin(), countries.end(),
		[](const pair<string, string>& p){
			cout << p.first << ' ';
		}
	);
	cout << "\n\n";
}

int main()
{
	map<string, string> countries {
		{"CA", "Canada"},
		{"US", "United States"},
		{"MX", "Mexico"},
		{"FR", "France"},
		{"JP", "Japan"}
	};

	cout << "The Country Codes Program\n\n";
	display_menu();

	string command;

	while (command != "exit")
	{
		cout << "Enter a command: ";
		cin >> command;

		if (command == "show")
		{
			display_codes(countries);
		}
		else if (command == "search")
		{
			string name;
			cout << "Enter a country name: ";
			cin.ignore();
			getline(cin, name);

			string lower_name = "";

			// make user input all lowercase
			for (char c : name)
			{
				lower_name += tolower(c);
			}

			// search through values for country name and make values lowercase too
			auto iter = find_if(countries.begin(), countries.end(),
				[&](const pair<string, string>& p){
					string lower_country = "";

					// make sure country value is lowercase
					for (char c : p.second)
					{
						lower_country += tolower(c);
					}
					return lower_country == lower_name; // hopefully find match
				}
			);

			if (iter != countries.end()) // did find country
			{
				cout << "Found: " << iter->first << " = " << iter->second << "\n\n";
			}
			else
			{
				cout << "Country not found.\n\n";
			}
		}
		else if (command == "count")
		{
			char letter;
			cout << "Enter first letter of code: ";
			cin >> letter;

			int c = count_if(countries.begin(), countries.end(),
				[&](const pair<string, string>&p){
					return p.first[0] == toupper(letter);
				}
			);
			cout << "The number of codes starting with " << letter << ": " << c << "\n\n";
			cout << 
		}
		else if (command == "exit")
		{
			cout << "Goodbye!!!\n\n";
		}
		else
		{
			cout << "Invalid command, try again.\n";
		}
	}
}














