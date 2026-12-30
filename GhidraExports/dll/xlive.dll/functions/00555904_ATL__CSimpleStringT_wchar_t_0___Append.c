// ATL::CSimpleStringT<wchar_t,0>::Append at 00555904

/* Library Function - Single Match
    public: void __thiscall ATL::CSimpleStringT<wchar_t,0>::Append(wchar_t const *)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CSimpleStringT<wchar_t,0>::Append(CSimpleStringT<wchar_t,0> *this,wchar_t *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00555569(param_1);
  Append(this,param_1,iVar1);
  return;
}

