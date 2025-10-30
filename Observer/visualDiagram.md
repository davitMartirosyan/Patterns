          +--------------------+
          |     Observer       |<---------------------+
          |--------------------|                      |
          | +RenderDirtyState()|                      |
          +---------^----------+                      |
                    |                                 |
          +---------------------+                     |
          |   StyleObserver     |                     |
          |---------------------|                     |
          | +RenderDirtyState() |                     |
          +---------------------+                     |
                                                      |
                                                      |
          +------------------------+                  |
          |      Subject           |                  |
          |------------------------|                  |                     
          | +addRenderObserver()   |                  |
          | +removeRenderObserver()|                  |
          | +notifyDirtyState()    |        observes  |
          | observers: map<>       |------------------+
          +---------^--------------+            
                    |
          +---------------------+
          |    NodeElement      |
          |---------------------|
          | Implements Subject  |
          +---------------------+
                    ^
                    |
          +---------------------------+
          |     VMLButtonElement      |
          |-------------------------- |
          | - m_rendererSubject       |
          | +setStyle()               |
          | +canObserveRendererParts()|
          | +avoidObserver()          |
          +---------------------------+