// FUN_009000be at 009000be

uint FUN_009000be(int param_1,int param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  int nDenominator;
  undefined *puVar3;
  uint uVar4;
  int *piVar5;
  int nNumber;
  undefined *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint local_20;
  uint local_1c;
  uint local_14;
  uint local_10;
  uint local_8;
  
  uVar12 = *(uint *)(param_1 + 100);
  puVar11 = *(undefined4 **)(param_1 + 0x68);
  if ((*(uint *)(param_2 + 0x14) & 1) == 0) {
    if (param_3 == 0) {
      iVar9 = (-(uint)((*(uint *)(param_2 + 0x14) & 4) != 0) & 0x40) + 0x440;
    }
    else {
      iVar9 = 0x308;
    }
  }
  else if (param_3 == 0) {
    iVar9 = 0x2b0;
  }
  else {
    iVar9 = ((*(short *)(*(int *)(param_2 + 0x94) + 0xb8) != 0x10) - 1 & 0x40) + 0x2f0;
  }
  local_8 = 0;
  if (uVar12 != 0) {
    piVar5 = (int *)(*(int *)(param_2 + 0xa8) + 0x20);
    do {
      if (param_3 == 0) {
        nDenominator = *piVar5;
      }
      else {
        nDenominator = piVar5[1];
      }
      if (nDenominator != 0) {
        nNumber = iVar9;
        if ((((param_3 == 0) && ((*(uint *)(param_1 + 0x1c) & 0x80000000) != 0)) &&
            ((*(byte *)(param_2 + 0x14) & 1) != 0)) && ((local_8 & 1) != 0)) {
          nNumber = iVar9 + 0x2000;
        }
        puVar3 = (undefined *)MulDiv(nNumber,1000000,nDenominator);
        puVar6 = &DAT_00989680;
        if (puVar3 < &DAT_00989680) {
          puVar6 = puVar3;
        }
        *puVar11 = puVar6;
        puVar11 = puVar11 + 1;
      }
      local_8 = local_8 + 1;
      piVar5 = piVar5 + 10;
    } while (local_8 < uVar12);
  }
  puVar8 = *(uint **)(param_1 + 0x68);
  uVar12 = (int)puVar11 - (int)puVar8 >> 2;
  FUN_008ff173(puVar8,uVar12);
  if (2 < uVar12) {
    iVar9 = 0;
    puVar7 = (uint *)(*(int *)(param_1 + 0x6c) + -0x10);
    uVar4 = 0;
    for (; uVar12 != 0; uVar12 = uVar12 - 1) {
      uVar1 = *puVar8;
      if (uVar1 < uVar4) {
        *puVar7 = *puVar7 + uVar1;
        puVar7[1] = puVar7[1] + 1;
      }
      else {
        if (iVar9 != 0) {
          *puVar7 = *puVar7 / puVar7[1];
        }
        puVar7[6] = 0;
        iVar9 = iVar9 + 1;
        puVar7[7] = 0;
        puVar7[4] = uVar1;
        puVar7[5] = 1;
        uVar4 = uVar1 + 5000;
        puVar7 = puVar7 + 4;
      }
      puVar8 = puVar8 + 1;
    }
    *puVar7 = *puVar7 / puVar7[1];
    puVar8 = *(uint **)(param_1 + 0x6c);
    if (iVar9 == 1) {
      return *puVar8;
    }
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    if (iVar9 != 0) {
      puVar7 = puVar8 + 2;
      puVar10 = puVar8;
      param_3 = iVar9;
      param_2 = iVar9;
      do {
        do {
          uVar12 = *puVar10;
          uVar4 = puVar7[-2];
          if (uVar12 < uVar4) {
            uVar4 = uVar4 - uVar12;
          }
          else {
            uVar4 = uVar12 - uVar4;
          }
          lVar2 = (ulonglong)puVar10[1] * (ulonglong)uVar4;
          local_1c = (uint)((ulonglong)lVar2 >> 0x20);
          if ((-puVar7[1] - 1 < local_1c) ||
             ((local_20 = (uint)lVar2, -puVar7[1] - 1 <= local_1c && (-*puVar7 - 1 < local_20)))) {
            *puVar7 = 0xffffffff;
            puVar7[1] = 0xffffffff;
          }
          else {
            *(longlong *)puVar7 = lVar2 + *(longlong *)puVar7;
          }
          param_3 = param_3 + -1;
          puVar10 = puVar10 + 4;
        } while (param_3 != 0);
        uVar12 = puVar7[1];
        if ((uVar12 <= local_10) && ((local_10 != uVar12 || (*puVar7 < local_14)))) {
          local_14 = *puVar7;
          local_10 = uVar12;
        }
        param_2 = param_2 + -1;
        puVar7 = puVar7 + 4;
        puVar10 = puVar8;
        param_3 = iVar9;
      } while (param_2 != 0);
    }
    puVar7 = *(uint **)(param_1 + 0x68);
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      if ((puVar8[2] == local_14) && (puVar8[3] == local_10)) {
        *puVar7 = *puVar8;
        puVar7 = puVar7 + 1;
      }
      puVar8 = puVar8 + 4;
    }
    puVar8 = *(uint **)(param_1 + 0x68);
    uVar12 = (int)puVar7 - (int)puVar8 >> 2;
  }
  uVar12 = FUN_008ff144(puVar8,uVar12);
  return uVar12;
}

