// FUN_008ff173 at 008ff173

void FUN_008ff173(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *local_8;
  
  puVar2 = param_1;
  iVar4 = 1;
  if (0 < param_2 / 9) {
    do {
      iVar4 = iVar4 * 3 + 1;
    } while (iVar4 <= param_2 / 9);
    if (iVar4 < 1) {
      return;
    }
  }
  do {
    if (iVar4 < param_2) {
      local_8 = puVar2;
      param_1 = (uint *)iVar4;
      do {
        uVar1 = puVar2[(int)param_1];
        iVar3 = (int)param_1;
        for (puVar5 = local_8; (iVar4 <= iVar3 && (uVar1 < *puVar5)); puVar5 = puVar5 + -iVar4) {
          puVar2[iVar3] = *puVar5;
          iVar3 = iVar3 - iVar4;
        }
        param_1 = (uint *)((int)param_1 + iVar4);
        puVar2[iVar3] = uVar1;
        local_8 = local_8 + iVar4;
      } while ((int)param_1 < param_2);
    }
    iVar4 = iVar4 / 3;
  } while (0 < iVar4);
  return;
}

