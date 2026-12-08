#ifndef BRAIN_HPP
# define BRAIN_HPP

#include <iostream>

class Brain {
    private:
        std::string ideas[100];
    public:
        Brain();
        Brain(std::string type);
        Brain(const Brain &other);
        Brain& operator = (const Brain &other);
        virtual ~Brain();

        std::string getIdea(int index) const;
        void setIdea(int index, std::string idea);
};

#endif