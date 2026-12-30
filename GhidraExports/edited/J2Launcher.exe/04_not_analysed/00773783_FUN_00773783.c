// FUN_00773783 at 00773783

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00773783(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  
  param_1[3] = param_2[3];
  iVar4 = param_3 / 0x20;
  iVar1 = param_2[1] + 1 + iVar4;
  piVar5 = param_1;
  if (param_1[2] < iVar1) {
    piVar5 = (int *)FUN_0076afcd(param_1,iVar1);
  }
  uVar7 = 0;
  if (piVar5 != (int *)0x0) {
    iVar1 = *param_2;
    puVar11 = (undefined4 *)*param_1;
    puVar11[param_2[1] + iVar4] = 0;
    bVar3 = (byte)(param_3 % 0x20);
    iVar9 = iVar4;
    if (param_3 % 0x20 == 0) {
      iVar6 = param_2[1] + -1;
      if (-1 < iVar6) {
        puVar8 = puVar11 + iVar6 + iVar4;
        do {
          *puVar8 = *(undefined4 *)(iVar1 + iVar6 * 4);
          iVar6 = iVar6 + -1;
          puVar8 = puVar8 + -1;
        } while (-1 < iVar6);
      }
    }
    else {
      iVar6 = param_2[1] + -1;
      if (-1 < iVar6) {
        puVar10 = puVar11 + iVar4 + iVar6 + 1;
        do {
          uVar2 = *(uint *)(iVar1 + iVar6 * 4);
          *puVar10 = *puVar10 | uVar2 >> (0x20 - bVar3 & 0x1f);
          puVar10 = puVar10 + -1;
          *puVar10 = uVar2 << (bVar3 & 0x1f);
          iVar6 = iVar6 + -1;
        } while (-1 < iVar6);
      }
    }
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    iVar4 = param_2[1] + 1 + iVar4;
    param_1[1] = iVar4;
    if (0 < iVar4) {
      piVar5 = (int *)(*param_1 + -4 + iVar4 * 4);
      do {
        iVar1 = *piVar5;
        piVar5 = piVar5 + -1;
        if (iVar1 != 0) break;
        param_1[1] = param_1[1] + -1;
      } while (0 < param_1[1]);
    }
    uVar7 = 1;
  }
  return uVar7;
}

