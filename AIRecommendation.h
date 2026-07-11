#include <iostream>
#include <string>

using namespace std;



class AIRecommendation
{


private:

    string recommendation;



public:


    AIRecommendation();



    AIRecommendation(string);



    AIRecommendation(const AIRecommendation&);



    void setRecommendation(string);



    string getRecommendation() const;



    void generate();



    ~AIRecommendation();



};
