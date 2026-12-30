// FUN_0064a450 at 0064a450

undefined4 * FUN_0064a450(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_14 [4];
  undefined4 local_4;
  
  iVar2 = FUN_0064a7b0(param_2);
  if (iVar2 == *param_1) goto LAB_0064a537;
  pbVar5 = (byte *)*param_2;
  pbVar4 = *(byte **)(iVar2 + 0x10);
  uVar8 = param_2[1] - (int)pbVar5;
  uVar6 = *(int *)(iVar2 + 0x14) - (int)pbVar4;
  uVar1 = uVar8;
  if (uVar6 <= uVar8) {
    uVar1 = uVar6;
  }
  for (; 3 < uVar1; uVar1 = uVar1 - 4) {
    if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0064a4ac;
    pbVar4 = pbVar4 + 4;
    pbVar5 = pbVar5 + 4;
  }
  if (uVar1 == 0) {
LAB_0064a511:
    iVar3 = 0;
  }
  else {
LAB_0064a4ac:
    iVar7 = (uint)*pbVar5 - (uint)*pbVar4;
    if (iVar7 == 0) {
      if (uVar1 == 1) goto LAB_0064a511;
      iVar7 = (uint)pbVar5[1] - (uint)pbVar4[1];
      if (iVar7 == 0) {
        if (uVar1 == 2) goto LAB_0064a511;
        iVar7 = (uint)pbVar5[2] - (uint)pbVar4[2];
        if (iVar7 == 0) {
          if ((uVar1 == 3) || (iVar7 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar7 == 0))
          goto LAB_0064a511;
        }
      }
    }
    iVar3 = 1;
    if (iVar7 < 1) {
      iVar3 = -1;
    }
  }
  if (iVar3 == 0) {
    if (uVar6 <= uVar8) {
LAB_0064a51b:
      return (undefined4 *)(iVar2 + 0x20);
    }
  }
  else if (-1 < iVar3) goto LAB_0064a51b;
LAB_0064a537:
  FUN_0040c924(local_14);
  local_4 = 0;
  FUN_0064a8b0(param_1,iVar2,local_14);
  FUN_00647f60();
  return param_2 + 8;
}

