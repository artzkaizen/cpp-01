#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

// Replace every occurrence of s1 with s2 inside content, WITHOUT using
// std::string::replace. We walk the string with find()/substr().
static std::string	replaceAll(const std::string& content,
		const std::string& s1, const std::string& s2)
{
	std::string			result;
	std::string::size_type	pos = 0;
	std::string::size_type	found;

	while ((found = content.find(s1, pos)) != std::string::npos)
	{
		result += content.substr(pos, found - pos);
		result += s2;
		pos = found + s1.length();
	}
	result += content.substr(pos);
	return (result);
}

int	main(int argc, char** argv)
{
	if (argc != 4)
	{
		std::cerr << "Usage: " << argv[0]
			<< " <filename> <s1> <s2>" << std::endl;
		return (1);
	}

	std::string	filename = argv[1];
	std::string	s1 = argv[2];
	std::string	s2 = argv[3];

	if (s1.empty())
	{
		std::cerr << "Error: s1 must not be empty" << std::endl;
		return (1);
	}

	std::ifstream	inFile(filename.c_str());
	if (!inFile.is_open())
	{
		std::cerr << "Error: cannot open file '" << filename << "'"
			<< std::endl;
		return (1);
	}

	std::stringstream	buffer;
	buffer << inFile.rdbuf();
	inFile.close();

	std::string	outName = filename + ".replace";
	std::ofstream	outFile(outName.c_str());
	if (!outFile.is_open())
	{
		std::cerr << "Error: cannot create file '" << outName << "'"
			<< std::endl;
		return (1);
	}

	outFile << replaceAll(buffer.str(), s1, s2);
	outFile.close();

	return (0);
}
