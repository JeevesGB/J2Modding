// FUN_0076f677 at 0076f677

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0076f677(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int local_10;
  undefined4 *local_8;
  
  uVar8 = param_4;
  iVar14 = (int)param_4 / 2;
  iVar9 = iVar14 + param_5;
  iVar1 = iVar14 + param_6;
  if (param_4 == 8) {
    if ((param_5 == 0) && (param_6 == 0)) {
      FUN_0098a734(param_1,param_2,param_3);
      return;
    }
LAB_0076f6ce:
    FUN_0076f579(param_1,param_2,param_4 + param_5,param_3,param_6 + param_4);
    if (-1 < param_5 + param_6) {
      return;
    }
    puVar15 = (undefined4 *)(param_1 + (param_5 + param_4 * 2 + param_6) * 4);
    for (uVar8 = (uint)((param_5 + param_6) * -4) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar15 = 0;
      puVar15 = (undefined4 *)((int)puVar15 + 1);
    }
    return;
  }
  if ((int)param_4 < 0x10) goto LAB_0076f6ce;
  iVar16 = iVar14 - iVar9;
  iVar13 = iVar14 * 4;
  iVar2 = iVar13 + param_2;
  iVar6 = FUN_0076b406(param_2,iVar2,iVar9,iVar16);
  bVar5 = false;
  bVar4 = false;
  iVar12 = iVar1 - iVar14;
  iVar3 = iVar13 + param_3;
  iVar7 = FUN_0076b406(iVar3,param_3,iVar1,iVar12);
  switch(iVar7 + 4 + iVar6 * 3) {
  case 0:
    FUN_0076f43c(param_7,iVar2,param_2,iVar9,iVar9 - iVar14);
    iVar12 = iVar14 - iVar1;
    iVar9 = param_3;
    iVar16 = iVar3;
    goto LAB_0076f826;
  case 1:
  case 3:
  case 4:
  case 5:
  case 7:
    bVar4 = true;
    break;
  case 2:
    FUN_0076f43c(param_7,iVar2,param_2,iVar9,iVar9 - iVar14);
    iVar9 = iVar3;
    iVar16 = param_3;
    goto LAB_0076f7ed;
  case 6:
    FUN_0076f43c(param_7,param_2,iVar2,iVar9,iVar16);
    iVar12 = iVar14 - iVar1;
    iVar9 = param_3;
    iVar16 = iVar3;
LAB_0076f7ed:
    FUN_0076f43c(iVar13 + param_7,iVar9,iVar16,iVar1,iVar12);
    bVar5 = true;
    break;
  case 8:
    FUN_0076f43c(param_7,param_2,iVar2,iVar9,iVar16);
    iVar9 = iVar3;
    iVar16 = param_3;
LAB_0076f826:
    FUN_0076f43c(iVar13 + param_7,iVar9,iVar16,iVar1,iVar12);
  }
  if (iVar14 == 4) {
    if ((param_5 == 0) && (param_6 == 0)) {
      if (bVar4) {
        local_8 = (undefined4 *)(param_7 + param_4 * 4);
        puVar15 = local_8;
        for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar15 = 0;
          puVar15 = puVar15 + 1;
        }
      }
      else {
        local_8 = (undefined4 *)(param_7 + param_4 * 4);
        FUN_0098ab82(local_8,param_7,param_7 + 0x10);
      }
      FUN_0098ab82(param_1,param_2,param_3);
      param_4 = param_1 + param_4 * 4;
      FUN_0098ab82(param_4,param_2 + 0x10,param_3 + 0x10);
      goto LAB_0076f997;
    }
  }
  else if (((iVar14 == 8) && (param_5 == 0)) && (param_6 == 0)) {
    if (bVar4) {
      local_8 = (undefined4 *)(param_7 + param_4 * 4);
      puVar15 = local_8;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
    }
    else {
      local_8 = (undefined4 *)(param_7 + param_4 * 4);
      FUN_0098a734(local_8,param_7,param_7 + 0x20);
    }
    FUN_0098a734(param_1,param_2,param_3);
    param_4 = param_1 + param_4 * 4;
    FUN_0098a734(param_4,param_2 + 0x20,param_3 + 0x20);
    goto LAB_0076f997;
  }
  if (bVar4) {
    local_8 = (undefined4 *)(param_4 * 4 + param_7);
    puVar15 = local_8;
    for (uVar10 = param_4 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar15 = 0;
      puVar15 = (undefined4 *)((int)puVar15 + 1);
    }
  }
  else {
    local_8 = (undefined4 *)(param_7 + param_4 * 4);
    FUN_0076f677(local_8,param_7,iVar13 + param_7,iVar14,0,0,param_7 + param_4 * 8);
  }
  FUN_0076f677(param_1,param_2,param_3,iVar14,0,0,param_7 + param_4 * 8);
  iVar9 = param_4 * 8;
  param_4 = param_1 + param_4 * 4;
  FUN_0076f677(param_4,iVar2,iVar3,iVar14,param_5,param_6,param_7 + iVar9);
LAB_0076f997:
  local_10 = FUN_0098a3dc(param_7,param_1,param_4,uVar8);
  if (bVar5) {
    iVar9 = FUN_0098a588(local_8,param_7,local_8);
    iVar9 = -iVar9;
  }
  else {
    iVar9 = FUN_0098a3dc(local_8,local_8,param_7,uVar8);
  }
  local_10 = local_10 + iVar9;
  iVar9 = FUN_0098a3dc(iVar13 + param_1,iVar13 + param_1,local_8,uVar8);
  uVar10 = local_10 + iVar9;
  if (uVar10 != 0) {
    puVar11 = (uint *)(param_1 + (iVar14 + uVar8) * 4);
    uVar8 = *puVar11;
    *puVar11 = uVar8 + uVar10;
    if (uVar8 + uVar10 < uVar10) {
      do {
        puVar11 = puVar11 + 1;
        uVar8 = *puVar11;
        *puVar11 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
  }
  return;
}

