// FUN_00643db0 at 00643db0

void FUN_00643db0(int *param_1,int *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  
  iVar5 = *param_1;
  iVar3 = *(int *)(iVar5 + 4);
  bVar8 = true;
  iVar7 = iVar5;
  if (iVar3 != 0) {
    do {
      iVar7 = iVar3;
      pbVar6 = *(byte **)(iVar7 + 0x10);
      pbVar2 = (byte *)*param_3;
      do {
        bVar1 = *pbVar2;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00643df7:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00643dfc;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00643df7;
        pbVar2 = pbVar2 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00643dfc:
      bVar8 = iVar3 < 0;
      if (bVar8) {
        iVar3 = *(int *)(iVar7 + 8);
      }
      else {
        iVar3 = *(int *)(iVar7 + 0xc);
      }
    } while (iVar3 != 0);
  }
  if (bVar8) {
    iVar9 = iVar7;
    if (iVar7 == *(int *)(iVar5 + 8)) goto LAB_00643e30;
    FUN_0060c7d0();
  }
  pbVar6 = (byte *)*param_3;
  pbVar2 = *(byte **)(iVar7 + 0x10);
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00643e80:
      iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_00643e85;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00643e80;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_00643e85:
  iVar9 = iVar3;
  if (-1 < iVar5) {
    *param_2 = iVar7;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_00643e30:
  piVar4 = (int *)FUN_00643eb0(param_1,&param_3,iVar9,iVar7);
  *param_2 = *piVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

