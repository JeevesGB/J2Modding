// FUN_008e9268 at 008e9268

undefined4 __fastcall FUN_008e9268(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((code *)param_1[0x2c] == (code *)0x0) {
    puVar3 = param_1;
    puVar4 = (undefined4 *)(param_1[0x26] + param_1[0x28] * 0x90);
    for (iVar2 = 0x24; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    (*(code *)param_1[0x2c])(param_1,param_1[0x28] * 0x90 + param_1[0x26],0);
  }
  piVar1 = param_1 + 0x29;
  *piVar1 = *piVar1 + 1;
  param_1[0x28] = (param_1[0x28] + 1) % (uint)param_1[0x2a];
  if ((int *)param_1[0x2b] != (int *)0x0) {
    *(int *)param_1[0x2b] = *piVar1;
  }
  return 0;
}

