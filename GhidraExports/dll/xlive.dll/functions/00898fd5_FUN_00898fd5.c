// FUN_00898fd5 at 00898fd5

undefined4 __thiscall FUN_00898fd5(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  puVar3 = (undefined4 *)(param_1 + 0x7a0);
  puVar4 = (undefined4 *)(param_1 + 0x78);
  for (iVar2 = 0x147; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(param_1 + 0x74) = uVar1;
  puVar3 = (undefined4 *)(param_1 + 0x74);
  for (iVar2 = 0x148; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return 0;
}

