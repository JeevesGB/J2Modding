// FUN_0064a7b0 at 0064a7b0

int __fastcall FUN_0064a7b0(undefined4 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int *in_EAX;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int local_8;
  
  local_8 = *in_EAX;
  if (*(int *)(local_8 + 4) != 0) {
    pbVar1 = (byte *)*param_1;
    uVar4 = param_1[1] - (int)pbVar1;
    iVar7 = *(int *)(local_8 + 4);
    do {
      pbVar8 = *(byte **)(iVar7 + 0x10);
      uVar6 = *(int *)(iVar7 + 0x14) - (int)pbVar8;
      pbVar2 = pbVar1;
      uVar3 = uVar6;
      if (uVar4 <= uVar6) {
        uVar3 = uVar4;
      }
      for (; 3 < uVar3; uVar3 = uVar3 - 4) {
        if (*(int *)pbVar8 != *(int *)pbVar2) goto LAB_0064a818;
        pbVar8 = pbVar8 + 4;
        pbVar2 = pbVar2 + 4;
      }
      if (uVar3 == 0) {
LAB_0064a87d:
        iVar5 = 0;
      }
      else {
LAB_0064a818:
        iVar9 = (uint)*pbVar8 - (uint)*pbVar2;
        if (iVar9 == 0) {
          if (uVar3 == 1) goto LAB_0064a87d;
          iVar9 = (uint)pbVar8[1] - (uint)pbVar2[1];
          if (iVar9 == 0) {
            if (uVar3 == 2) goto LAB_0064a87d;
            iVar9 = (uint)pbVar8[2] - (uint)pbVar2[2];
            if (iVar9 == 0) {
              if ((uVar3 == 3) || (iVar9 = (uint)pbVar8[3] - (uint)pbVar2[3], iVar9 == 0))
              goto LAB_0064a87d;
            }
          }
        }
        iVar5 = 1;
        if (iVar9 < 1) {
          iVar5 = -1;
        }
      }
      if (iVar5 == 0) {
        if (uVar4 <= uVar6) goto LAB_0064a8a5;
LAB_0064a887:
        iVar9 = *(int *)(iVar7 + 0xc);
      }
      else {
        if (iVar5 < 0) goto LAB_0064a887;
LAB_0064a8a5:
        iVar9 = *(int *)(iVar7 + 8);
        local_8 = iVar7;
      }
      iVar7 = iVar9;
    } while (iVar9 != 0);
  }
  return local_8;
}

