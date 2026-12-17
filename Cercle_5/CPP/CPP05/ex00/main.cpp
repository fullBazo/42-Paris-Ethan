#include "Bureaucrat.hpp"

int	main( void )
{
	std::cout << "--- Invalid grades ---" << std::endl;
	try { Bureaucrat a( "Zero", 0 ); }
	catch ( std::exception &e ) { std::cout << e.what() << std::endl; }
	try { Bureaucrat a( "TooLow", 151 ); }
	catch ( std::exception &e ) { std::cout << e.what() << std::endl; }

	std::cout << "\n--- Increment until too high ---" << std::endl;
	try
	{
		Bureaucrat a( "Toto", 2 );
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << a << std::endl;
		a.incrementGrade();
		std::cout << "This line should not be printed." << std::endl;
	}
	catch ( std::exception &e ) { std::cout << e.what() << std::endl; }

	std::cout << "\n--- Decrement until too low ---" << std::endl;
	try
	{
		Bureaucrat b( "Titi", 149 );
		std::cout << b << std::endl;
		b.decrementGrade();
		std::cout << b << std::endl;
		b.decrementGrade();
		std::cout << "This line should not be printed." << std::endl;
	}
	catch ( std::exception &e ) { std::cout << e.what() << std::endl; }

	std::cout << "\n--- Copy and assignment ---" << std::endl;
	{
		Bureaucrat c( "Copied", 42 );
		Bureaucrat d( c );
		Bureaucrat e( "Assigned", 100 );
		e = c;
		std::cout << d << std::endl;
		std::cout << e << std::endl;
	}

	std::cout << "\n--- Default constructor ---" << std::endl;
	{
		Bureaucrat f;
		std::cout << f << std::endl;
	}
	return 0;
}
