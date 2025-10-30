#include <iostream>
#include <string>
#include "Observer.hpp"
#include "VMLButtonElement.hpp"
#include <map>

int main( void )
{
    // Renderer* renderer = new WOMRenderer();
            StyleObserver* styleObserver = new StyleObserver();
            // AttributeObserver* attributeObserver = new AttributeObserver();
            // ClassListObserver* classListObserver = new ClassListObserver();

    VMLButtonElement* button = new VMLButtonElement();
    button->canObserveRendererParts(
        {
            {"StyleRenderObserver", styleObserver}
        });

    button->avoidObserver("StyleRenderObserver");
    

    button->setStyle("color:#FF0000;");


}