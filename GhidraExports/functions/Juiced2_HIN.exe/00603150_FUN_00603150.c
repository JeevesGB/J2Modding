// FUN_00603150 at 00603150

int FUN_00603150(int param_1,char *param_2)

{
  LONG *lpAddend;
  int *piVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int *local_14c;
  int *local_148;
  int iStack_144;
  int *piStack_140;
  undefined8 uStack_13c;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined2 uStack_11c;
  undefined4 uStack_118;
  int aiStack_114 [4];
  char local_104 [260];
  
  piVar10 = (int *)(param_1 + 8);
  iVar11 = 0;
  if (0 < (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x38) {
    iVar12 = 0;
    do {
      iVar4 = __stricmp(param_2,(char *)(*piVar10 + iVar12));
      if (iVar4 == 0) {
        return *piVar10 + iVar11 * 0x38;
      }
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + 0x38;
    } while (iVar11 < (*(int *)(param_1 + 0xc) - *piVar10) / 0x38);
  }
  puVar5 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  piVar2 = (int *)*puVar5;
  local_148 = piVar2;
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2));
  }
  if (local_14c != (int *)0x0) {
    piVar1 = (int *)(*(int *)(local_14c[1] + 4) + 4 + (int)local_14c);
    uVar6 = InterlockedDecrement(piVar1 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  cVar9 = 'c';
  pcVar7 = local_104;
  do {
    *pcVar7 = cVar9;
    cVar9 = pcVar7[(int)("carOcclusion\\" + (1 - (int)local_104))];
    pcVar7 = pcVar7 + 1;
  } while (cVar9 != '\0');
  *pcVar7 = '\0';
  iVar11 = 0;
  cVar9 = local_104[0];
  while (cVar9 != '\0') {
    cVar9 = local_104[iVar11 + 1];
    iVar11 = iVar11 + 1;
  }
  cVar9 = *param_2;
  pcVar7 = local_104 + iVar11;
  pcVar8 = pcVar7;
  if (cVar9 != '\0') {
    do {
      *pcVar8 = cVar9;
      cVar9 = pcVar8[(int)(param_2 + (1 - (int)pcVar7))];
      pcVar8 = pcVar8 + 1;
    } while (cVar9 != '\0');
  }
  *pcVar8 = '\0';
  iVar11 = 0;
  while (local_104[0] != '\0') {
    local_104[0] = local_104[iVar11 + 1];
    iVar11 = iVar11 + 1;
  }
  cVar9 = '.';
  pcVar7 = local_104 + iVar11;
  do {
    *pcVar7 = cVar9;
    cVar9 = pcVar7[(int)&UNK_00736a49 - (int)(local_104 + iVar11)];
    pcVar7 = pcVar7 + 1;
  } while (cVar9 != '\0');
  *pcVar7 = '\0';
  FUN_00639790(piVar2,local_104,&local_14c);
  piVar1 = local_14c;
  if (local_14c != (int *)0x0) {
    lpAddend = local_14c + 1;
    iStack_144 = 1;
    InterlockedIncrement(lpAddend);
    piStack_140 = piVar1;
    aiStack_114[1] = 0;
    aiStack_114[0] = 0;
    aiStack_114[2] = 0;
    uStack_118 = 0;
    FUN_00602a60(&iStack_144);
    iVar11 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0xc) == *piVar10 + iVar11 * 0x38) {
      uVar6 = ((uint)(iVar11 * 3) >> 1) + 1;
      if (iVar11 == 0) {
        uVar6 = 1;
      }
      FUN_00603d80(uVar6);
    }
    puVar3 = *(undefined8 **)(param_1 + 0xc);
    *(undefined8 **)(param_1 + 0xc) = puVar3 + 7;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = uStack_13c;
      puVar3[1] = uStack_134;
      puVar3[2] = uStack_12c;
      *(undefined4 *)(puVar3 + 3) = uStack_124;
      *(undefined4 *)((int)puVar3 + 0x1c) = uStack_120;
      *(undefined2 *)(puVar3 + 4) = uStack_11c;
      *(undefined4 *)((int)puVar3 + 0x24) = uStack_118;
      FUN_00603a70(aiStack_114);
    }
    FUN_00603610(aiStack_114);
    iVar11 = *piVar10;
    iVar12 = ((*(int *)(param_1 + 0xc) - *piVar10) / 0x38 + -1) * 0x38;
    FUN_00602c50();
    FUN_00602d10(iVar12 + iVar11);
    FUN_004320d2();
    iVar11 = *piVar10;
    uVar6 = InterlockedDecrement(lpAddend);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*local_14c + 0xc))();
      }
      FUN_0056f130();
    }
    uVar6 = InterlockedDecrement(lpAddend);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*local_14c + 0xc))();
      }
      FUN_0056f130();
    }
    if (local_148 != (int *)0x0) {
      piVar10 = (int *)(*(int *)(local_148[1] + 4) + 4 + (int)local_148);
      uVar6 = InterlockedDecrement(piVar10 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar10 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    return iVar11 + iVar12;
  }
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(*(int *)(piVar2[1] + 4) + 4 + (int)piVar2);
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 0;
}

