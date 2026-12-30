// FUN_00887da9 at 00887da9

void __thiscall FUN_00887da9(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_2 = *(undefined4 *)(param_1 + 0xac);
  iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
  iVar1 = iVar1 - *(int *)(param_1 + 0xb14);
  param_2[0x19] = iVar1;
  if ((*(int *)(param_1 + 0x2c7c) == 0) || (*(int *)(param_1 + 0x2c80) != 0x13)) {
    param_2[0x19] = iVar1 + 1;
  }
  if ((int)param_2[0x19] < 0) {
    param_2[0x19] = 0;
  }
  puVar2 = (undefined4 *)(param_1 + 0x4c);
  puVar3 = param_2;
  for (iVar1 = 0x18; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  param_2[0x1a] = *(undefined4 *)(param_1 + 0x2cbc);
  param_2[0x1b] = *(undefined4 *)(param_1 + 0x2cc0);
  *(undefined4 *)(param_1 + 0x2cbc) = 0;
  *(undefined4 *)(param_1 + 0x2cc0) = 0;
  FUN_0088bf19(*(undefined4 *)(param_1 + -4),param_2 + 0x1c,param_3 + -0x70);
  return;
}

