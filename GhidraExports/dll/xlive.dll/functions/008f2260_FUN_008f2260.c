// FUN_008f2260 at 008f2260

void __thiscall FUN_008f2260(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_2[2] * 0x40 + 0x9e8 + param_1;
  if ((param_2[10] & 0x800U) == 0) {
    param_1 = param_1 + 0x18;
  }
  else {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    param_1 = param_1 + 0x20;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = (int)puVar1;
  *puVar1 = param_2;
  *(int **)(param_1 + 4) = param_2;
  return;
}

