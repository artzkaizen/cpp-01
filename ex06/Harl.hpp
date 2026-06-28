#ifndef HARL_HPP
# define HARL_HPP

# include <string>

class Harl
{
	public:
		Harl(void);
		~Harl(void);

		void	debug(void);
		void	info(void);
		void	warning(void);
		void	error(void);

		// Prints every message from `level` and above, using a switch
		// statement whose fall-through chains the levels together.
		void	filter(std::string level);
};

#endif
