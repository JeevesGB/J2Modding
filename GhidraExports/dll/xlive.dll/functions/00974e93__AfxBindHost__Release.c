// _AfxBindHost::Release at 00974e93

/* Library Function - Single Match
    public: virtual unsigned long __stdcall _AfxBindHost::Release(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release */

ulong _AfxBindHost::Release(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = InterlockedDecrement((LONG *)(in_stack_00000004 + 0x48));
  if ((uVar1 == 0) && (in_stack_00000004 != 0)) {
    FUN_00974c6a(1);
  }
  return uVar1;
}

