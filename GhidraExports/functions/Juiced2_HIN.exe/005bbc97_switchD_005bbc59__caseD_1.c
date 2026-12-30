// switchD_005bbc59::caseD_1 at 005bbc97

undefined4 switchD_005bbc59::caseD_1(void)

{
  undefined4 uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int in_stack_00000010;
  int iVar2;
  int in_stack_fffffff0;
  
  FUN_005cd2c0();
  iVar2 = in_stack_00000010;
  if (in_stack_00000010 != 0) {
    InterlockedExchangeAdd((LONG *)(in_stack_00000010 + 4),0x4000);
  }
  uVar1 = FUN_005be070(iVar2,unaff_ESI,unaff_EBX,in_stack_fffffff0);
  if (in_stack_00000010 != 0) {
    FUN_0056f130();
  }
  return uVar1;
}

