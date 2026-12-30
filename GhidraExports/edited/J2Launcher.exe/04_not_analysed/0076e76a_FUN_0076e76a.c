// FUN_0076e76a at 0076e76a

int FUN_0076e76a(int param_1)

{
  int iVar1;
  
  iVar1 = 1;
  if (((*(int *)(param_1 + 0x50) == 0) && (*(code **)(param_1 + 0x30) != (code *)0x0)) &&
     (iVar1 = (**(code **)(param_1 + 0x30))(param_1), iVar1 == 0)) {
    return 0;
  }
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return iVar1;
}

