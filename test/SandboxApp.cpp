// ----------------------------------------------------------------------
// Project: Phanes library for visualization and CAD / CAE software.
// Copyright(c) 2025 Onur Tuncer, PhD, Istanbul Technical University
//
// SPDX - License - Identifier : LGPL - 2.1 - or -later WITH special
// exception defined in the file PHANES_LGPL_EXCEPTION.txt.
// License - Filename : LICENSE
// ----------------------------------------------------------------------

#include <Phanes/Phanes.h>

class Sandbox : public Phanes::Application{

    public:
    Sandbox(){

    }
    
    ~Sandbox(){

    }
};

int main(){

    Sandbox* sandbox = new Sandbox();
    sandbox->Run();

    delete sandbox;
}

