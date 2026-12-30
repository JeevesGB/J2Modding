// ATL::CSimpleStringT<char,0>::PrepareWrite2 at 00555787

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall ATL::CSimpleStringT<char,0>::PrepareWrite2(CSimpleStringT<char,0> *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 < *(int *)(iVar1 + -0xc)) {
    param_1 = *(int *)(iVar1 + -0xc);
  }
  if (*(int *)(iVar1 + -4) < 2) {
    iVar1 = *(int *)(iVar1 + -8);
    if (iVar1 < param_1) {
      if (iVar1 < 0x401) {
        iVar1 = iVar1 * 2;
      }
      else {
        iVar1 = iVar1 + 0x400;
      }
      if (iVar1 < param_1) {
        iVar1 = param_1;
      }
      Reallocate(this,iVar1);
    }
  }
  else {
    Fork(this,param_1);
  }
  return;
}

