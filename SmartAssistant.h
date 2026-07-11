#include "VoiceCommand.h"
#include "Notification.h"
#include "AIEngine.h"
#include "FileManager.h"
#include "ProductivityTracker.h"
#include "ReportGenerator.h"



class SmartAssistant : public VoiceCommand, public Notification
{


private:

    AIEngine ai;

    FileManager file;

    ProductivityTracker tracker;

    ReportGenerator report;



public:

    SmartAssistant();


    void startAssistant();


    void saveWork();



    ~SmartAssistant();


};
