// CRendererPosPassThru::~CRendererPosPassThru at 004f99ce

/* Library Function - Single Match
    public: virtual __thiscall CRendererPosPassThru::~CRendererPosPassThru(void)
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

void __thiscall CRendererPosPassThru::~CRendererPosPassThru(CRendererPosPassThru *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x48));
  FUN_004f8fe1();
  FUN_004f9017();
  return;
}

