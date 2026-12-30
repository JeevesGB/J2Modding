// FUN_00522039 at 00522039

undefined4 __fastcall FUN_00522039(int param_1)

{
  int in_EAX;
  undefined4 uVar1;
  
  FUN_00524444((int *)(in_EAX + 4),(int *)&stack0x00000004);
  if (param_1 == *(int *)(in_EAX + 4)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  return uVar1;
}

