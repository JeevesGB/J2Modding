// ATL::CSimpleStringT<char,0>::PrepareWrite at 005557f1

/* Library Function - Single Match
    private: char * __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite(int)
   
   Library: Visual Studio 2008 Release */

char * __thiscall
ATL::CSimpleStringT<char,0>::PrepareWrite(CSimpleStringT<char,0> *this,int param_1)

{
  if ((int)(1U - *(int *)(*(int *)this + -4) | *(int *)(*(int *)this + -8) - param_1) < 0) {
    PrepareWrite2(this,param_1);
  }
  return *(char **)this;
}

