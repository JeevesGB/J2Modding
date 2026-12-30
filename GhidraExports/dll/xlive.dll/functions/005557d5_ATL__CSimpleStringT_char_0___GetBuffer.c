// ATL::CSimpleStringT<char,0>::GetBuffer at 005557d5

/* Library Function - Single Match
    public: char * __thiscall ATL::CSimpleStringT<char,0>::GetBuffer(void)
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

char * __thiscall ATL::CSimpleStringT<char,0>::GetBuffer(CSimpleStringT<char,0> *this)

{
  if (1 < *(int *)(*(int *)this + -4)) {
    Fork(this,*(int *)(*(int *)this + -0xc));
  }
  return *(char **)this;
}

