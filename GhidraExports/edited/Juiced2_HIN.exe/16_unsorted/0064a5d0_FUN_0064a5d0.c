// FUN_0064a5d0 at 0064a5d0

int FUN_0064a5d0(undefined4 *param_1)

{
  byte *pbVar1;
  int *in_EAX;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = *in_EAX;
  iVar11 = iVar10;
  if (*(int *)(iVar10 + 4) != 0) {
    pbVar5 = (byte *)*param_1;
    uVar2 = param_1[1] - (int)pbVar5;
    iVar4 = *(int *)(iVar10 + 4);
    do {
      pbVar8 = *(byte **)(iVar4 + 0x10);
      uVar7 = *(int *)(iVar4 + 0x14) - (int)pbVar8;
      pbVar1 = pbVar5;
      uVar6 = uVar7;
      if (uVar2 <= uVar7) {
        uVar6 = uVar2;
      }
      for (; 3 < uVar6; uVar6 = uVar6 - 4) {
        if (*(int *)pbVar8 != *(int *)pbVar1) goto LAB_0064a638;
        pbVar8 = pbVar8 + 4;
        pbVar1 = pbVar1 + 4;
      }
      if (uVar6 == 0) {
LAB_0064a69d:
        iVar3 = 0;
      }
      else {
LAB_0064a638:
        iVar9 = (uint)*pbVar8 - (uint)*pbVar1;
        if (iVar9 == 0) {
          if (uVar6 == 1) goto LAB_0064a69d;
          iVar9 = (uint)pbVar8[1] - (uint)pbVar1[1];
          if (iVar9 == 0) {
            if (uVar6 == 2) goto LAB_0064a69d;
            iVar9 = (uint)pbVar8[2] - (uint)pbVar1[2];
            if (iVar9 == 0) {
              if ((uVar6 == 3) || (iVar9 = (uint)pbVar8[3] - (uint)pbVar1[3], iVar9 == 0))
              goto LAB_0064a69d;
            }
          }
        }
        iVar3 = 1;
        if (iVar9 < 1) {
          iVar3 = -1;
        }
      }
      if (iVar3 == 0) {
        if (uVar7 < uVar2) goto LAB_0064a6af;
LAB_0064a770:
        iVar9 = *(int *)(iVar4 + 8);
        iVar11 = iVar4;
      }
      else {
        if (-1 < iVar3) goto LAB_0064a770;
LAB_0064a6af:
        iVar9 = *(int *)(iVar4 + 0xc);
      }
      iVar4 = iVar9;
    } while (iVar9 != 0);
  }
  if (iVar11 == iVar10) {
    return iVar11;
  }
  pbVar5 = *(byte **)(iVar11 + 0x10);
  pbVar8 = (byte *)*param_1;
  uVar6 = param_1[1] - (int)pbVar8;
  uVar7 = *(int *)(iVar11 + 0x14) - (int)pbVar5;
  uVar2 = uVar6;
  if (uVar7 <= uVar6) {
    uVar2 = uVar7;
  }
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)pbVar8 != *(int *)pbVar5) goto LAB_0064a708;
    pbVar5 = pbVar5 + 4;
    pbVar8 = pbVar8 + 4;
  }
  if (uVar2 == 0) {
LAB_0064a77e:
    iVar4 = 0;
  }
  else {
LAB_0064a708:
    iVar10 = (uint)*pbVar8 - (uint)*pbVar5;
    if (iVar10 == 0) {
      if (uVar2 == 1) goto LAB_0064a77e;
      iVar10 = (uint)pbVar8[1] - (uint)pbVar5[1];
      if (iVar10 == 0) {
        if (uVar2 == 2) goto LAB_0064a77e;
        iVar10 = (uint)pbVar8[2] - (uint)pbVar5[2];
        if (iVar10 == 0) {
          if ((uVar2 == 3) || (iVar10 = (uint)pbVar8[3] - (uint)pbVar5[3], iVar10 == 0))
          goto LAB_0064a77e;
        }
      }
    }
    iVar4 = 1;
    if (iVar10 < 1) {
      iVar4 = -1;
    }
  }
  if (iVar4 == 0) {
    if (uVar6 < uVar7) {
      return iVar11;
    }
  }
  else if (iVar4 < 0) {
    return iVar11;
  }
  return iVar11;
}

