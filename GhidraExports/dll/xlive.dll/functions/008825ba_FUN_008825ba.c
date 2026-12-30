// FUN_008825ba at 008825ba

void __thiscall FUN_008825ba(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_2 = *(undefined4 *)(param_1 + 0xcc);
  puVar2 = (undefined4 *)(param_1 + 8);
  puVar3 = param_2;
  for (iVar1 = 0x31; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 0x118));
  iVar1 = iVar1 - *(int *)(param_1 + 0x13bc);
  param_2[0x32] = iVar1;
  if ((*(int *)(param_1 + 0xd0) != 0) && (*(int *)(param_1 + 0xd4) == 0x12)) {
    param_2[0x32] = iVar1 + -1;
  }
  param_2[0x33] = *(undefined4 *)(param_1 + 0x13c4);
  FUN_0088bf19(*(undefined4 *)(param_1 + -4),param_2 + 0x34,param_3 + -0xd0);
  return;
}

