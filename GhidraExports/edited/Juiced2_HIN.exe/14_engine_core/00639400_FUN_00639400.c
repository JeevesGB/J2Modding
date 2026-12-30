// FUN_00639400 at 00639400

int * FUN_00639400(int *param_1,int *param_2,char *param_3,int param_4,int param_5,
                  undefined4 param_6)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iStack_1c;
  int local_18;
  int local_14;
  undefined1 local_10;
  undefined1 local_c [8];
  
  if (param_5 != 1) {
    local_14 = 0x73666a2e;
    local_10 = 0;
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if (DAT_007a0be0 == 0) {
      FUN_005737c0();
    }
    puVar3 = FUN_00573720();
    iVar4 = FUN_0056e300(pcVar2 + (5 - (int)(param_3 + 1)),0x10,0,0,(undefined4 *)(puVar3 + 8));
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2[iVar4 - (int)param_3] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    piVar5 = &local_14;
    do {
      iVar7 = *piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)iVar7 != '\0');
    uVar6 = (int)piVar5 - (int)&local_14;
    piVar5 = (int *)(iVar4 + -1);
    do {
      pcVar2 = (char *)((int)piVar5 + 1);
      piVar5 = (int *)((int)piVar5 + 1);
    } while (*pcVar2 != '\0');
    piVar9 = &local_14;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *piVar5 = *piVar9;
      piVar9 = piVar9 + 1;
      piVar5 = piVar5 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)piVar5 = (char)*piVar9;
      piVar9 = (int *)((int)piVar9 + 1);
      piVar5 = (int *)((int)piVar5 + 1);
    }
    if (((param_5 == 0) || (iVar7 = (**(code **)(*param_1 + 4))(iVar4,local_c), iVar7 != 0)) &&
       (FUN_00639670((int)param_1,&local_18,iVar4,param_4,param_6), local_18 != 0)) {
      FUN_0056e3b0(iVar4);
      iVar4 = *(int *)(*(int *)(local_18 + 4) + 4);
      *param_2 = local_18;
      InterlockedIncrement((LONG *)(iVar4 + 8 + local_18));
      piVar5 = (int *)(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
      uVar6 = InterlockedDecrement(piVar5 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
      return param_2;
    }
    FUN_0056e3b0(iVar4);
  }
  FUN_00694c90(&local_18);
  iStack_1c = local_18;
  if (local_18 != 0) {
    iVar4 = FUN_0056f040(*(int *)(*(int *)(local_18 + 4) + 4) + 4 + local_18);
    if (iVar4 != 0) goto LAB_00639585;
  }
  iStack_1c = 0;
LAB_00639585:
  local_14 = iStack_1c;
  piVar5 = (int *)FUN_00641ee0(&local_14,param_3);
  iVar4 = *piVar5;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
  }
  FUN_0059f710();
  if (iStack_1c != 0) {
    piVar5 = (int *)(*(int *)(*(int *)(iStack_1c + 4) + 4) + 4 + iStack_1c);
    uVar6 = InterlockedDecrement(piVar5 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_18 != 0) {
    FUN_0056f130();
  }
  *param_2 = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
    piVar5 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar6 = InterlockedDecrement(piVar5 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_2;
}

