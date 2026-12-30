// FUN_0064abb0 at 0064abb0

void FUN_0064abb0(int *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  int local_8;
  
  local_8 = *param_1;
  bVar10 = true;
  if (*(int *)(local_8 + 4) != 0) {
    pbVar5 = (byte *)*param_3;
    uVar7 = param_3[1] - (int)pbVar5;
    iVar8 = *(int *)(local_8 + 4);
    do {
      local_8 = iVar8;
      pbVar4 = *(byte **)(local_8 + 0x10);
      uVar9 = *(int *)(local_8 + 0x14) - (int)pbVar4;
      pbVar1 = pbVar5;
      uVar6 = uVar7;
      if (uVar9 <= uVar7) {
        uVar6 = uVar9;
      }
      for (; 3 < uVar6; uVar6 = uVar6 - 4) {
        if (*(int *)pbVar1 != *(int *)pbVar4) goto LAB_0064ac28;
        pbVar4 = pbVar4 + 4;
        pbVar1 = pbVar1 + 4;
      }
      if (uVar6 == 0) {
LAB_0064ac8d:
        iVar2 = 0;
      }
      else {
LAB_0064ac28:
        iVar8 = (uint)*pbVar1 - (uint)*pbVar4;
        if (iVar8 == 0) {
          if (uVar6 == 1) goto LAB_0064ac8d;
          iVar8 = (uint)pbVar1[1] - (uint)pbVar4[1];
          if (iVar8 == 0) {
            if (uVar6 == 2) goto LAB_0064ac8d;
            iVar8 = (uint)pbVar1[2] - (uint)pbVar4[2];
            if (iVar8 == 0) {
              if ((uVar6 == 3) || (iVar8 = (uint)pbVar1[3] - (uint)pbVar4[3], iVar8 == 0))
              goto LAB_0064ac8d;
            }
          }
        }
        iVar2 = 1;
        if (iVar8 < 1) {
          iVar2 = -1;
        }
      }
      bVar10 = iVar2 < 0;
      if (iVar2 == 0) {
        bVar10 = uVar7 < uVar9;
      }
      if (bVar10) {
        iVar8 = *(int *)(local_8 + 8);
      }
      else {
        iVar8 = *(int *)(local_8 + 0xc);
      }
    } while (iVar8 != 0);
  }
  if (bVar10) {
    if (local_8 == *(int *)(*param_1 + 8)) {
      piVar3 = FUN_0064ab20(param_1,&param_3,local_8,0);
      iVar8 = *piVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      *param_2 = iVar8;
      return;
    }
    FUN_0060c7d0();
  }
  pbVar5 = *(byte **)(local_8 + 0x10);
  pbVar4 = (byte *)*param_3;
  uVar6 = *(int *)(local_8 + 0x14) - (int)pbVar5;
  uVar9 = param_3[1] - (int)pbVar4;
  uVar7 = uVar6;
  if (uVar9 <= uVar6) {
    uVar7 = uVar9;
  }
  for (; 3 < uVar7; uVar7 = uVar7 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0064ad39;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar7 == 0) {
LAB_0064ad9e:
    iVar2 = 0;
  }
  else {
LAB_0064ad39:
    iVar8 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar8 == 0) {
      if (uVar7 == 1) goto LAB_0064ad9e;
      iVar8 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar8 == 0) {
        if (uVar7 == 2) goto LAB_0064ad9e;
        iVar8 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar8 == 0) {
          if ((uVar7 == 3) || (iVar8 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar8 == 0))
          goto LAB_0064ad9e;
        }
      }
    }
    iVar2 = 1;
    if (iVar8 < 1) {
      iVar2 = -1;
    }
  }
  if (iVar2 == 0) {
    if (uVar6 < uVar9) {
LAB_0064adc7:
      piVar3 = FUN_0064ab20(param_1,&param_3,0,0);
      *param_2 = *piVar3;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
  }
  else if (iVar2 < 0) goto LAB_0064adc7;
  *(undefined1 *)(param_2 + 1) = 0;
  *param_2 = local_8;
  return;
}

