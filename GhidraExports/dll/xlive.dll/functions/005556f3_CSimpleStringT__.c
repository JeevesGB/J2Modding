// CSimpleStringT<> at 005556f3

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall ATL::CSimpleStringT<char,0>::CSimpleStringT<char,0>(struct ATL::IAtlStringMgr
   *)
    public: __thiscall ATL::CSimpleStringT<wchar_t,0>::CSimpleStringT<wchar_t,0>(struct
   ATL::IAtlStringMgr *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int * __thiscall CSimpleStringT<>(int *param_1,int *param_2)

{
  int iVar1;
  int *extraout_ECX;
  
  if (param_2 == (int *)0x0) {
    FUN_005555c4(0x80004005);
    param_2 = extraout_ECX;
  }
  iVar1 = (**(code **)(*param_2 + 0xc))();
  *param_1 = iVar1 + 0x10;
  return param_1;
}

