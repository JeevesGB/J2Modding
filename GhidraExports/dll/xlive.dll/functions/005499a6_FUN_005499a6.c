// FUN_005499a6 at 005499a6

undefined4 FUN_005499a6(HANDLE param_1)

{
  LARGE_INTEGER liDistanceToMove;
  BOOL BVar1;
  undefined4 uVar2;
  DWORD unaff_EBP;
  int in_stack_00000014;
  LPCVOID in_stack_00000018;
  DWORD in_stack_0000001c;
  int in_stack_00000020;
  
  if ((in_stack_00000020 != 0) &&
     (liDistanceToMove.s.HighPart = 0, liDistanceToMove.s.LowPart = *(uint *)(in_stack_00000020 + 4)
     , BVar1 = SetFilePointerEx(param_1,liDistanceToMove,(PLARGE_INTEGER)0x0,unaff_EBP), BVar1 == 0)
     ) {
    return 0xc0000001;
  }
  BVar1 = WriteFile(param_1,in_stack_00000018,in_stack_0000001c,(LPDWORD)&param_1,(LPOVERLAPPED)0x0)
  ;
  if (BVar1 == 0) {
    uVar2 = 0xc0000034;
  }
  else {
    uVar2 = 0;
    *(HANDLE *)(in_stack_00000014 + 4) = param_1;
  }
  return uVar2;
}

