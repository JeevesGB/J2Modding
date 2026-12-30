// FUN_005d7130 at 005d7130

int * FUN_005d7130(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int iStack_4c;
  int local_48;
  char cStack_41;
  int local_40;
  char local_3c [60];
  
  piVar2 = param_1;
  param_1 = (int *)0x0;
  *piVar2 = (int)&PTR_00732dac;
  piVar2[0x45] = (int)jet::public_interface::IInterface::vftable;
  piVar2[0x46] = 0x4001;
  FUN_005d8aa0();
  *(undefined ***)(*(int *)(*piVar2 + 4) + (int)piVar2) =
       jet::public_interface::IMaterialEffectsMgr::vftable;
  *(int *)(*(int *)(*piVar2 + 4) + -4 + (int)piVar2) = *(int *)(*piVar2 + 4) + -0x114;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = 0;
  piVar2[8] = 0;
  piVar2[9] = 0;
  piVar2[10] = 0;
  piVar2[0xb] = 0;
  piVar2[0xc] = 0;
  piVar2[0xd] = 0;
  piVar2[0xe] = 0;
  piVar2[0xf] = 0;
  piVar2[0x10] = 0;
  piVar2[0x11] = 0;
  FUN_005f34c0(&param_1);
  piVar6 = param_1;
  if ((param_1 != (int *)0x0) &&
     (piVar9 = (int *)(*(int *)(*param_1 + 4) + (int)param_1), piVar9 != (int *)0x0)) {
    iVar4 = FUN_0056f040((int)piVar9);
    if (iVar4 != 0) goto LAB_005d71cf;
  }
  piVar9 = (int *)0x0;
LAB_005d71cf:
  param_1 = piVar9;
  FUN_0057d470(&DAT_007adbb4,&local_48,(uint *)&param_1);
  if (piVar9 != (int *)0x0) {
    uVar5 = InterlockedDecrement(piVar9 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar9 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar6 != (int *)0x0) {
    FUN_0056f130();
  }
  piVar6 = FUN_00575c80((int *)&param_1);
  pcVar8 = (char *)(*piVar6 + 8);
  piVar6 = &local_40;
  do {
    cVar1 = *pcVar8;
    *(char *)piVar6 = cVar1;
    pcVar8 = pcVar8 + 1;
    piVar6 = (int *)((int)piVar6 + 1);
  } while (cVar1 != '\0');
  if (param_1 != (int *)0x0) {
    piVar6 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (DAT_007a0c18 != 0) {
    pcVar8 = &cStack_41;
    do {
      pcVar7 = pcVar8;
      pcVar8 = pcVar7 + 1;
    } while (pcVar7[1] != '\0');
    builtin_strncpy(pcVar7 + 1,"_nVidia",8);
  }
  pcVar8 = &cStack_41;
  do {
    pcVar7 = pcVar8;
    pcVar8 = pcVar7 + 1;
  } while (pcVar7[1] != '\0');
  builtin_strncpy(pcVar7 + 1,".fxl",5);
  piVar6 = &local_40;
  iVar4 = 0x90 - (int)piVar6;
  do {
    iVar3 = *piVar6;
    *(char *)((int)piVar6 + (int)piVar2 + iVar4) = (char)iVar3;
    piVar6 = (int *)((int)piVar6 + 1);
  } while ((char)iVar3 != '\0');
  piVar6 = (int *)FUN_00638690(&DAT_0079a4c0);
  iVar4 = *piVar6;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 8 + iVar4));
  }
  iStack_4c = iVar4;
  FUN_0059f710();
  FUN_005d5340(&iStack_4c,&local_40);
  if (local_48 != 0) {
    InterlockedDecrement((LONG *)(local_48 + 4));
  }
  if (iVar4 != 0) {
    piVar6 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
    uVar5 = InterlockedDecrement(piVar6 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar6 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return piVar2;
}

