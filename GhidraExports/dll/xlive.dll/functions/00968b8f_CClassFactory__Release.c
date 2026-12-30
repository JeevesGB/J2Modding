// CClassFactory::Release at 00968b8f

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CClassFactory::Release(void)
   
   Library: Visual Studio 2019 Release */

ulong CClassFactory::Release(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = InterlockedDecrement((LONG *)(in_stack_00000004 + 0x10));
  if (uVar1 == 0) {
    if (in_stack_00000004 != 0) {
      FUN_00968b6e(1);
    }
    uVar1 = 0;
  }
  return uVar1;
}

