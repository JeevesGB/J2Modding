// ATL::CSimpleStringT<wchar_t,0>::SetLength at 0055560c

/* Library Function - Single Match
    private: void __thiscall ATL::CSimpleStringT<wchar_t,0>::SetLength(int)
   
   Library: Visual Studio 2008 Release */

void __thiscall
ATL::CSimpleStringT<wchar_t,0>::SetLength(CSimpleStringT<wchar_t,0> *this,int param_1)

{
  code *pcVar1;
  
  if ((-1 < param_1) && (param_1 <= *(int *)(*(int *)this + -8))) {
    *(int *)(*(int *)this + -0xc) = param_1;
    *(undefined2 *)(*(int *)this + param_1 * 2) = 0;
    return;
  }
  FUN_005555c4(0x80070057);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

