#ifndef __VML_BUTTON_ELEMENT_HPP__
#define __VML_BUTTON_ELEMENT_HPP__
#include "Subject.hpp"
#include "Observer.hpp"
#include <vector>
#include <map>
#include <utility>

class VMLButtonElement
{
    public:
        VMLButtonElement() 
        : m_rendererSubject(new NodeElement()){};
        ~VMLButtonElement(){};
    public:
        void setStyle(std::string const& style)
        {
            m_rendererSubject->notifyDirtyState(style, "StyleRenderObserver");
        }
    public:
        void canObserveRendererParts(std::map<std::string, Observer*> const& renderers)
        {
            for(auto const& renderer : renderers)
                m_rendererSubject->addRenderObserver(renderer.first, renderer.second);
        }
        void avoidObserver(std::string const& avoid)
        {
            m_rendererSubject->removeRenderObserver(avoid);
        }
    private:
        Subject* m_rendererSubject;
};

#endif //__VML_BUTTON_ELEMENT_HPP__