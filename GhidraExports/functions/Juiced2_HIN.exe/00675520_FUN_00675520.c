// FUN_00675520 at 00675520

void FUN_00675520(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  int **ppiVar8;
  int *local_24;
  int *local_20;
  int **local_1c;
  undefined4 uStack_18;
  int **local_14;
  int *local_10;
  undefined4 local_c;
  
  cVar6 = (char)param_1[0x8e];
  piVar4 = param_1 + 0x8e;
  pcVar1 = (char *)(*param_2 + 0x494);
  pcVar2 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar2 = cVar6;
      cVar6 = pcVar2[(int)((int)piVar4 + (1 - (int)pcVar1))];
      pcVar2 = pcVar2 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar2 = '\0';
  cVar6 = (char)param_1[0x35];
  pcVar1 = (char *)(*param_2 + 0x4d4);
  pcVar2 = pcVar1;
  if (cVar6 != '\0') {
    do {
      *pcVar2 = cVar6;
      cVar6 = pcVar2[(int)param_1 + (0xd5 - (int)pcVar1)];
      pcVar2 = pcVar2 + 1;
    } while (cVar6 != '\0');
  }
  *pcVar2 = '\0';
  piVar3 = piVar4;
  do {
    iVar7 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar7 != '\0');
  if ((uint)((int)piVar3 - ((int)param_1 + 0x239)) < 0x40) {
    cVar6 = (char)*piVar4;
    pcVar1 = (char *)(*param_2 + 0x494);
    pcVar2 = pcVar1;
    if (cVar6 != '\0') {
      do {
        *pcVar2 = cVar6;
        cVar6 = pcVar2[(int)((int)piVar4 + (1 - (int)pcVar1))];
        pcVar2 = pcVar2 + 1;
      } while (cVar6 != '\0');
    }
    *pcVar2 = '\0';
  }
  else {
    piVar3 = (int *)(*param_2 + 0x494);
    for (iVar7 = 0xf; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar3 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar3 = piVar3 + 1;
    }
    *(short *)piVar3 = (short)*piVar4;
    *(char *)((int)piVar3 + 2) = *(char *)((int)piVar4 + 2);
    *(undefined1 *)(*param_2 + 0x4d3) = 0;
  }
  piVar3 = param_1 + 0x15;
  ppiVar8 = &local_24;
  piVar4 = (int *)FUN_00678ad0();
  FUN_00678b30(piVar4,(int *)ppiVar8,(char *)piVar3);
  piVar4 = local_24;
  if (local_24 != (int *)0x0) {
    InterlockedIncrement(local_24 + 1);
  }
  FUN_0068cb60(piVar4);
  if (local_24 != (int *)0x0) {
    uVar5 = InterlockedDecrement(local_24 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*local_24 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(uint *)(*param_2 + 0x560) = *(uint *)(*param_2 + 0x560) | 0x100;
  if (param_3 != 0) {
    local_14 = &local_24;
    local_1c = &local_20;
    local_24 = param_1;
    local_20 = param_1;
    local_10 = param_2;
    local_c = 1;
    uStack_18 = 0;
    FUN_00694ba0((int *)&local_1c);
    FUN_006748d0((int)param_1,param_2);
    return;
  }
  iVar7 = *param_2;
  if (iVar7 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
  }
  FUN_00674ad0(param_1,iVar7,param_4);
  FUN_006748d0((int)param_1,param_2);
  return;
}

