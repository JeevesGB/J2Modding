// _CallDestructExceptionObject at 006d4aba

/* Library Function - Single Match
    _CallDestructExceptionObject
   
   Library: Visual Studio 2005 Release */

void __cdecl _CallDestructExceptionObject(int *param_1,undefined4 param_2)

{
  BOOL BVar1;
  
  if ((*param_1 == -0x1f928c9d) && (DAT_007e050c != (code *)0x0)) {
    BVar1 = __IsNonwritableInCurrentImage((PBYTE)&DAT_007e050c);
    if (BVar1 != 0) {
      (*DAT_007e050c)(param_1,param_2);
    }
  }
  return;
}

