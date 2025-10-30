#ifndef __OBSERVER_HPP__
#define __OBSERVER_HPP__
#include <string>
#include <iostream>

class Observer
{
    public:
        Observer() {};
        virtual ~Observer(){};
    public:
        virtual void RenderDirtyState(const std::string& componentAction) const = 0;
};


class StyleObserver : public Observer
{
    public:
        StyleObserver(){};
        ~StyleObserver(){};
    public:
        void RenderDirtyState(const std::string& dirtyStyleChanged) const override
        {
            std::cout << "Style changed: " << dirtyStyleChanged << std::endl;
        }
};

#endif //__OBSERVER_HPP__