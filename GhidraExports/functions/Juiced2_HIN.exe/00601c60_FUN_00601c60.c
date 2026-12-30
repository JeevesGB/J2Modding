// FUN_00601c60 at 00601c60

void FUN_00601c60(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  FUN_0060b860();
  uVar1 = *(undefined4 *)(param_1 + 0xd4);
  uVar2 = *(undefined4 *)(param_1 + 0xd8);
  FUN_00601a80();
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0xd8);
  FUN_00601a80();
  *(undefined4 *)(param_2 + 0xd4) = uVar1;
  *(undefined4 *)(param_2 + 0xd8) = uVar2;
  return;
}

