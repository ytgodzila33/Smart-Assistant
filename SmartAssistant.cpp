#include "SmartAssistant.h"

SmartAssistant::SmartAssistant() {}

void SmartAssistant::startAssistant() {
    cout << "Smart Assistant Started" << endl;

    processVoice("Open Tasks");
    sendNotification("Task Reminder");

    cout << ai.recommendTask(70) << endl;

    tracker.addCompleted();
    tracker.display();

    report.generateReport();
}

void SmartAssistant::saveWork() {
    file.saveActivity("Smart Assistant Data Saved");
}

SmartAssistant::~SmartAssistant() {}
