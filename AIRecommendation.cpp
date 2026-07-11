#include "AIRecommendation.h"



AIRecommendation::AIRecommendation()
{

    recommendation = "No Recommendation";

}



AIRecommendation::AIRecommendation(string r)
{

    recommendation = r;

}



AIRecommendation::AIRecommendation(const AIRecommendation& obj)
{

    recommendation = obj.recommendation;

}



void AIRecommendation::setRecommendation(string r)
{

    recommendation = r;

}



string AIRecommendation::getRecommendation() const
{

    return recommendation;

}




void AIRecommendation::generate()
{

    cout << "AI Suggestion: " << recommendation << endl;

}



AIRecommendation::~AIRecommendation()
{

}