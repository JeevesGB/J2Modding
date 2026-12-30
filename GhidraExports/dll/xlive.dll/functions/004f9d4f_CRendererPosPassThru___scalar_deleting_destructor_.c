// CRendererPosPassThru::`scalar_deleting_destructor' at 004f9d4f

/* Library Function - Single Match
    public: virtual void * __thiscall CRendererPosPassThru::`scalar deleting destructor'(unsigned
   int)
   
   Libraries: Visual Studio 2012 Release, Visual Studio 2015 Release, Visual Studio 2017 Release,
   Visual Studio 2019 Release */

void * __thiscall
CRendererPosPassThru::_scalar_deleting_destructor_(CRendererPosPassThru *this,uint param_1)

{
  ~CRendererPosPassThru(this);
  if ((param_1 & 1) != 0) {
    FUN_005431b5(this);
  }
  return this;
}

