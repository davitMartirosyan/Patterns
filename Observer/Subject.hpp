#ifndef __SUBJECT_HPP__
#define __SUBJECT_HPP__
#include <string>
#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
#include "Observer.hpp"

class Subject
{
    public:
        Subject() {};
        virtual ~Subject() {};
        virtual void addRenderObserver(std::string const& observerName, Observer* observer) = 0;
        virtual void removeRenderObserver(std::string const& observerName) = 0;
        virtual void notifyDirtyState(const std::string& dirtyState, const std::string& observerName = "") = 0;
    protected:
        std::map<std::string, Observer*> observers;
};

class NodeElement : public Subject
{
    public:
        NodeElement() {};
        ~NodeElement(){};
    public:
        void addRenderObserver(std::string const& observerName, Observer* observer) override
        {
            observers[observerName] = observer;
        };
        void removeRenderObserver(std::string const& observerName)
        {
            observers.erase(observerName);
        };
        void notifyDirtyState(const std::string& dirtyState, const std::string& observerName = "") override
        {
            if (observerName.empty())
            {
                for(auto const& observer : observers)
                {
                    observer.second->RenderDirtyState(dirtyState);
                }
            }
            else
            {
                std::map<std::string, Observer*>::iterator it = observers.find(observerName);
                if (it != observers.end())
                    it->second->RenderDirtyState(dirtyState);
            }
        };
};

#endif //__SUBJECT_HPP__