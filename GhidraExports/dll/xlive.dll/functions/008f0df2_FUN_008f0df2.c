// FUN_008f0df2 at 008f0df2

undefined4 FUN_008f0df2(undefined4 param_1,HANDLE param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  LONG lDistanceToMove;
  undefined4 *in_stack_00000018;
  LPVOID in_stack_0000001c;
  DWORD in_stack_00000020;
  LONG *in_stack_00000024;
  LONG local_8;
  
  lDistanceToMove = 0;
  local_8 = 0;
  if (in_stack_00000024 != (LONG *)0x0) {
    lDistanceToMove = *in_stack_00000024;
    local_8 = in_stack_00000024[1];
  }
  DVar1 = SetFilePointer(param_2,lDistanceToMove,&local_8,0);
  if ((DVar1 != 0xffffffff) &&
     (BVar2 = ReadFile(param_2,in_stack_0000001c,in_stack_00000020,(LPDWORD)&stack0x00000024,
                       (LPOVERLAPPED)0x0), BVar2 != 0)) {
    *in_stack_00000018 = 0;
    in_stack_00000018[1] = in_stack_00000024;
    return 0;
  }
  return 0xc0000001;
}

