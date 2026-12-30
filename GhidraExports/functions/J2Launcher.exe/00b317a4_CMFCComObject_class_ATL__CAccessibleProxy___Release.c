// CMFCComObject<class_ATL::CAccessibleProxy>::Release at 00b317a4

/* Library Function - Single Match
    public: virtual unsigned long __stdcall CMFCComObject<class
   ATL::CAccessibleProxy>::Release(void)
   
   Library: Visual Studio 2003 Debug */

ulong CMFCComObject<class_ATL::CAccessibleProxy>::Release(void)

{
  ulong uVar1;
  int *in_stack_00000004;
  
  uVar1 = FUN_00b31004();
  if ((uVar1 == 0) && (in_stack_00000004 != (int *)0x0)) {
    (**(code **)(*in_stack_00000004 + 0xc))(1);
  }
  return uVar1;
}

