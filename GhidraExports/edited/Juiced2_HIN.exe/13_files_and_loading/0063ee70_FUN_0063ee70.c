// FUN_0063ee70 at 0063ee70

undefined4 FUN_0063ee70(int param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int *local_4;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0xc) == 2) {
    FUN_0063efd0();
  }
  iVar1 = **(int **)(iVar2 + 0x40);
  puVar3 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  FUN_00639400((int *)*puVar3,(int *)&local_4,"Content",0,2,3);
  FUN_0059f710();
  piVar4 = FUN_00639400(local_4,&param_1,(char *)(in_EAX * 0xc0 + iVar1),0,2,3);
  iVar1 = *piVar4;
  pcVar6 = InterlockedDecrement_exref;
  if (iVar1 != *(int *)(iVar2 + 0x10)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *(int *)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = *piVar4;
    pcVar6 = InterlockedDecrement_exref;
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar5 = InterlockedDecrement(piVar4 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_1 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar5 = (*pcVar6)(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1 = 0;
  }
  if (local_4 != (int *)0x0) {
    piVar4 = (int *)(*(int *)(local_4[1] + 4) + 4 + (int)local_4);
    uVar5 = (*pcVar6)(piVar4 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_0063eb10(iVar2);
  return 1;
}

