// FUN_005499fe at 005499fe

undefined4 FUN_005499fe(HANDLE param_1)

{
  LARGE_INTEGER liDistanceToMove;
  BOOL BVar1;
  undefined4 uVar2;
  DWORD unaff_EBP;
  int in_stack_00000014;
  LPVOID in_stack_00000018;
  DWORD in_stack_0000001c;
  DWORD in_stack_00000020;
  
  if ((in_stack_00000020 != 0) &&
     (liDistanceToMove.s.HighPart = 0, liDistanceToMove.s.LowPart = *(uint *)(in_stack_00000020 + 4)
     , BVar1 = SetFilePointerEx(param_1,liDistanceToMove,(PLARGE_INTEGER)0x0,unaff_EBP), BVar1 == 0)
     ) {
    return 0xc0000001;
  }
  BVar1 = ReadFile(param_1,in_stack_00000018,in_stack_0000001c,&stack0x00000020,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    uVar2 = 0xc0000034;
  }
  else {
    uVar2 = 0;
    *(DWORD *)(in_stack_00000014 + 4) = in_stack_00000020;
  }
  return uVar2;
}

