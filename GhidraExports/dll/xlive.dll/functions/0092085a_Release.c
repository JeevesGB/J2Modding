// Release at 0092085a

/* Library Function - Multiple Matches With Same Base Name
    public: virtual unsigned long __stdcall CImageStream::Release(void)
    public: virtual unsigned long __stdcall _AfxBindHost::Release(void)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2019 Release */

LONG Release(int param_1)

{
  LONG LVar1;
  
  LVar1 = InterlockedDecrement((LONG *)(param_1 + 4));
  if ((LVar1 == 0) && (param_1 != 0)) {
    FUN_00920812(1);
  }
  return LVar1;
}

