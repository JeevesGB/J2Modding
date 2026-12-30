// FUN_00601f10 at 00601f10

void FUN_00601f10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_0060b860();
  uVar1 = *(undefined4 *)(param_1 + 0xd4);
  FUN_00601a80();
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  FUN_00601a80();
  *(undefined4 *)(param_2 + 0xd4) = uVar1;
  return;
}

