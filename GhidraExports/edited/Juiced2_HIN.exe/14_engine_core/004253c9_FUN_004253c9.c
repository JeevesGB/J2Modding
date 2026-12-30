// FUN_004253c9 at 004253c9

void FUN_004253c9(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int local_8;
  
  piVar3 = param_1;
  local_8 = 0;
  if (0 < param_1[0x2481]) {
    param_1 = param_1 + 0x2482;
    do {
      iVar2 = *param_1;
      puVar1 = (undefined4 *)(iVar2 + 0x20);
      puVar4 = (undefined4 *)*puVar1;
      while (puVar4 != *(undefined4 **)(iVar2 + 0x24)) {
        if (puVar4[0x27] == param_2) {
          puVar4 = FUN_0042ad24(puVar1,puVar4,puVar4 + 0x28);
        }
        else {
          puVar4 = puVar4 + 0x28;
        }
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    } while (local_8 < piVar3[0x2481]);
  }
  return;
}

