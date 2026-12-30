// FUN_00aee848 at 00aee848

void FUN_00aee848(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (iVar2 = (param_2 + -1) / 2, param_3 < param_2) {
    iVar1 = FUN_00aee6aa(&stack0x00000010);
    if (iVar1 == 0) break;
    puVar3 = (undefined4 *)(iVar2 * 0x400 + param_1);
    puVar4 = (undefined4 *)(param_2 * 0x400 + param_1);
    for (iVar1 = 0x100; param_2 = iVar2, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  puVar3 = (undefined4 *)&stack0x00000010;
  puVar4 = (undefined4 *)(param_2 * 0x400 + param_1);
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

