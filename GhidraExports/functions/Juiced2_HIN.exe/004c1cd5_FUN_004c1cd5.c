// FUN_004c1cd5 at 004c1cd5

void FUN_004c1cd5(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((param_1 != param_2) && (puVar4 = param_1 + 1, puVar4 != param_2)) {
    iVar5 = (int)puVar4 - (int)param_1;
    do {
      iVar2 = _rand();
      iVar3 = iVar5 >> 2;
      uVar1 = *puVar4;
      iVar5 = iVar5 + 4;
      *puVar4 = param_1[iVar2 % (iVar3 + 1)];
      puVar4 = puVar4 + 1;
      param_1[iVar2 % (iVar3 + 1)] = uVar1;
    } while (puVar4 != param_2);
  }
  return;
}

