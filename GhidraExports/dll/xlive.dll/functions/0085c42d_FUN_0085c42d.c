// FUN_0085c42d at 0085c42d

void __thiscall FUN_0085c42d(int param_1,int *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  bool bVar10;
  bool bVar11;
  int local_8;
  undefined4 *local_4;
  
  puVar3 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar10 = true;
  cVar1 = *(char *)((int)puVar3 + 0x135);
  puVar4 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    pbVar8 = (byte *)(puVar3 + 3);
    pbVar5 = param_3;
    do {
      bVar2 = *pbVar5;
      bVar10 = bVar2 < *pbVar8;
      if (bVar2 != *pbVar8) {
LAB_0085c478:
        iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_0085c47d;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar10 = bVar2 < pbVar8[1];
      if (bVar2 != pbVar8[1]) goto LAB_0085c478;
      pbVar5 = pbVar5 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar2 != 0);
    iVar6 = 0;
LAB_0085c47d:
    bVar10 = iVar6 < 0;
    if (bVar10) {
      puVar9 = (undefined4 *)*puVar3;
    }
    else {
      puVar9 = (undefined4 *)puVar3[2];
    }
    puVar4 = puVar3;
    puVar3 = puVar9;
    cVar1 = *(char *)((int)puVar9 + 0x135);
  }
  local_8 = param_1;
  local_4 = puVar4;
  if (bVar10) {
    if (puVar4 == (undefined4 *)**(int **)(param_1 + 4)) {
      piVar7 = (int *)FUN_0085c15b(&local_8,1,puVar4,param_3);
      iVar6 = *piVar7;
      param_2[1] = piVar7[1];
      *(undefined1 *)(param_2 + 2) = 1;
      *param_2 = iVar6;
      return;
    }
    FUN_0085b941();
  }
  pbVar8 = (byte *)(local_4 + 3);
  pbVar5 = param_3;
  do {
    bVar2 = *pbVar8;
    bVar11 = bVar2 < *pbVar5;
    if (bVar2 != *pbVar5) {
LAB_0085c50b:
      iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
      goto LAB_0085c510;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar8[1];
    bVar11 = bVar2 < pbVar5[1];
    if (bVar2 != pbVar5[1]) goto LAB_0085c50b;
    pbVar8 = pbVar8 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar2 != 0);
  iVar6 = 0;
LAB_0085c510:
  if (-1 < iVar6) {
    param_2[1] = (int)local_4;
    *(undefined1 *)(param_2 + 2) = 0;
    *param_2 = local_8;
    return;
  }
  piVar7 = (int *)FUN_0085c15b(&local_8,bVar10,puVar4,param_3);
  iVar6 = *piVar7;
  param_2[1] = piVar7[1];
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = iVar6;
  return;
}

