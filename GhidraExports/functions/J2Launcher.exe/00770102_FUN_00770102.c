// FUN_00770102 at 00770102

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00770102(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  
  iVar10 = param_3[1];
  iVar1 = param_2[1];
  iVar8 = iVar1 - iVar10;
  if (iVar8 < 0) {
    FUN_00762a94(3,0x73,100,s___crypto_bn_bn_add_c_00c84a78,0xb8);
    return 0;
  }
  piVar4 = param_1;
  if (param_1[2] < iVar1) {
    piVar4 = (int *)FUN_0076afcd(param_1,iVar1);
  }
  if (piVar4 == (int *)0x0) {
LAB_00770163:
    uVar5 = 0;
  }
  else {
    puVar6 = (uint *)*param_2;
    puVar9 = (uint *)*param_3;
    puVar7 = (uint *)*param_1;
    bVar11 = false;
    param_3 = (undefined4 *)iVar10;
    if (iVar10 != 0) {
      do {
        uVar2 = *puVar6;
        uVar3 = *puVar9;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
        if (bVar11) {
          bVar11 = uVar2 <= uVar3;
          iVar10 = -1 - uVar3;
        }
        else {
          bVar11 = uVar2 < uVar3;
          iVar10 = -uVar3;
        }
        *puVar7 = uVar2 + iVar10;
        puVar7 = puVar7 + 1;
        param_3 = (undefined4 *)((int)param_3 + -1);
      } while (param_3 != (undefined4 *)0x0);
      if (bVar11) {
        if (iVar8 == 0) goto LAB_00770163;
        do {
          uVar2 = *puVar6;
          *puVar7 = uVar2 - 1;
          iVar8 = iVar8 + -1;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
          if (uVar2 != 0) break;
        } while (iVar8 != 0);
      }
    }
    if (puVar7 != puVar6) {
      while (((iVar8 != 0 && (*puVar7 = *puVar6, iVar8 != 1)) && (puVar7[1] = puVar6[1], iVar8 != 2)
             )) {
        puVar7[2] = puVar6[2];
        if (iVar8 == 3) break;
        puVar7[3] = puVar6[3];
        puVar7 = puVar7 + 4;
        puVar6 = puVar6 + 4;
        iVar8 = iVar8 + -4;
      }
    }
    param_1[3] = 0;
    param_1[1] = iVar1;
    if (0 < iVar1) {
      piVar4 = (int *)(*param_1 + -4 + iVar1 * 4);
      do {
        iVar10 = *piVar4;
        piVar4 = piVar4 + -1;
        if (iVar10 != 0) break;
        param_1[1] = param_1[1] + -1;
      } while (0 < param_1[1]);
    }
    uVar5 = 1;
  }
  return uVar5;
}

