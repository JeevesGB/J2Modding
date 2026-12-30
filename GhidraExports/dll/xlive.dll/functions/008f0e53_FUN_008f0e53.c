// FUN_008f0e53 at 008f0e53

undefined4 FUN_008f0e53(undefined4 param_1,HANDLE param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  undefined4 *in_stack_00000018;
  LPCVOID in_stack_0000001c;
  LONG *in_stack_00000020;
  LONG *in_stack_00000024;
  
  DVar1 = SetFilePointer(param_2,*in_stack_00000024,in_stack_00000024 + 1,0);
  if (((DVar1 != 0xffffffff) &&
      (BVar2 = WriteFile(param_2,in_stack_0000001c,(DWORD)in_stack_00000020,
                         (LPDWORD)&stack0x00000024,(LPOVERLAPPED)0x0), BVar2 != 0)) &&
     (in_stack_00000024 == in_stack_00000020)) {
    *in_stack_00000018 = 0;
    in_stack_00000018[1] = in_stack_00000024;
    return 0;
  }
  return 0xc0000001;
}

