// FUN_0077e24e at 0077e24e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0077e24e(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  int local_8;
  
  iVar6 = (int)param_3 / 2;
  if (param_3 == 4) {
    FUN_0098afe2(param_1,param_2);
  }
  else if (param_3 == 8) {
    FUN_0098acc0(param_1,param_2);
  }
  else if ((int)param_3 < 0x10) {
    FUN_0077e1a6(param_1,param_2,param_3,param_4);
  }
  else {
    iVar3 = param_2 + iVar6 * 4;
    iVar2 = FUN_0076b3c2(param_2,iVar3,iVar6);
    bVar10 = -1 < iVar2;
    if (iVar2 < 1) {
      if (!bVar10) {
        FUN_0098a588(param_4,iVar3,param_2,iVar6);
      }
    }
    else {
      FUN_0098a588(param_4,param_2,iVar3,iVar6);
      bVar10 = false;
    }
    iVar2 = param_4 + param_3 * 8;
    iVar5 = param_3 * 4;
    if (bVar10) {
      puVar8 = (undefined4 *)(param_4 + iVar5);
      for (uVar9 = param_3 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    else {
      FUN_0077e24e(iVar5 + param_4,param_4,iVar6,iVar2);
    }
    local_8 = iVar5 + param_4;
    FUN_0077e24e(param_1,param_2,iVar6,iVar2);
    FUN_0077e24e(iVar5 + param_1,iVar3,iVar6,iVar2);
    iVar2 = FUN_0098a3dc(param_4,param_1,iVar5 + param_1,param_3);
    iVar5 = FUN_0098a588(local_8,param_4,local_8,param_3);
    iVar3 = param_1 + iVar6 * 4;
    iVar3 = FUN_0098a3dc(iVar3,iVar3,local_8,param_3);
    uVar9 = (iVar2 - iVar5) + iVar3;
    if (uVar9 != 0) {
      puVar7 = (uint *)(param_1 + (iVar6 + param_3) * 4);
      uVar1 = *puVar7;
      *puVar7 = uVar1 + uVar9;
      if (uVar1 + uVar9 < uVar9) {
        do {
          puVar7 = puVar7 + 1;
          uVar9 = *puVar7;
          *puVar7 = uVar9 + 1;
        } while (uVar9 + 1 == 0);
      }
    }
  }
  return;
}

