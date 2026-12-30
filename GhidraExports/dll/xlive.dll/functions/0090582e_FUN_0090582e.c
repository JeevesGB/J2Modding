// FUN_0090582e at 0090582e

void FUN_0090582e(int param_1,int param_2,byte param_3,int param_4)

{
  int iVar1;
  
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined2 *)(param_2 + 0x34) = 0;
  *(int *)(param_2 + 0x20) = param_1;
  *(undefined4 *)(param_2 + 0x28) = 1;
  *(byte *)(param_2 + 0x36) = param_3;
  *(byte *)(param_2 + 0x37) = (-((param_3 & 2) != 0) & 4U) + 0x14;
  iVar1 = *(int *)(param_1 + 200);
  *(int *)(param_2 + 0x2c) = iVar1;
  if ((param_3 & 3) == 0) {
    *(int *)(param_2 + 0x24) = param_4;
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x2c) + param_4;
  }
  else {
    *(int *)(param_2 + 0x30) = iVar1 + 1;
  }
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x30);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_2 + 0x24);
  FUN_00903a1e(param_2);
  if (*(int *)(param_1 + 0xa8) == 0) {
    *(int *)(param_1 + 0xa8) = param_2;
    FUN_00905678(param_1);
  }
  return;
}

