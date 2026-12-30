// FUN_005cf630 at 005cf630

void FUN_005cf630(int *param_1,int *param_2,undefined4 *param_3)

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
LAB_005cf677:
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_005cf67c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_005cf677;
        pbVar2 = pbVar2 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_005cf67c:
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
    if (iVar7 == *(int *)(iVar5 + 8)) goto LAB_005cf6b0;
    FUN_0060c7d0();
  }
  pbVar6 = (byte *)*param_3;
  pbVar2 = *(byte **)(iVar7 + 0x10);
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_005cf701:
      iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_005cf706;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_005cf701;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar5 = 0;
LAB_005cf706:
  iVar9 = iVar3;
  if (-1 < iVar5) {
    *param_2 = iVar7;
    *(undefined1 *)(param_2 + 1) = 0;
    return;
  }
LAB_005cf6b0:
  piVar4 = (int *)FUN_005cf9b0(param_1,&param_3,iVar9,iVar7);
  *param_2 = *piVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}

