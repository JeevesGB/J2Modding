// FUN_009b2c60 at 009b2c60

void __thiscall FUN_009b2c60(int *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  uVar6 = param_1[1];
  uVar3 = param_2 * 2 + 1;
  if (uVar3 < uVar6) {
    do {
      iVar1 = *param_1;
      puVar5 = *(uint **)(iVar1 + uVar3 * 4);
      uVar4 = uVar3;
      if (uVar3 + 1 < uVar6) {
        puVar2 = *(uint **)(iVar1 + 4 + uVar3 * 4);
        if ((puVar2[3] <= puVar5[3]) && ((puVar2[3] < puVar5[3] || (puVar2[2] < puVar5[2])))) {
          uVar4 = uVar3 + 1;
          puVar5 = puVar2;
        }
      }
      puVar2 = *(uint **)(param_2 * 4 + iVar1);
      if (puVar2[3] < puVar5[3]) {
        return;
      }
      if ((puVar2[3] == puVar5[3]) && (puVar2[2] < puVar5[2])) {
        return;
      }
      *puVar5 = param_2;
      *puVar2 = uVar4;
      *(uint **)(param_2 * 4 + *param_1) = puVar5;
      *(uint **)(*param_1 + uVar4 * 4) = puVar2;
      uVar6 = param_1[1];
      uVar3 = uVar4 * 2 + 1;
      param_2 = uVar4;
    } while (uVar3 < uVar6);
  }
  return;
}

