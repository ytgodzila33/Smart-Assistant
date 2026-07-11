#include "Authentication.h"

Authentication::Authentication() {}

bool Authentication::login(string email, string password) {
    if (email == "admin" && password == "123")
        return true;

    return false;
}

Authentication::~Authentication() {}
