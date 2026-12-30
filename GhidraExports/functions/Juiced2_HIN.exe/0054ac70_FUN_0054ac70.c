// FUN_0054ac70 at 0054ac70

void __fastcall FUN_0054ac70(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  int *piVar3;
  uint uVar4;
  int *unaff_EBP;
  undefined4 *puVar5;
  int *unaff_EDI;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  puVar5 = (undefined4 *)0x0;
  *(undefined4 *)(param_3 + 4) = in_EAX;
  piVar3 = FUN_00639400(*(int **)(*(int *)(param_2 + 0xcc) + 0xe0),(int *)&local_8,"scripts",1,0,3);
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    puVar5 = (undefined4 *)*piVar3;
  }
  if (local_8 != (undefined4 *)0x0) {
    piVar3 = (int *)(*(int *)(local_8[1] + 4) + 4 + (int)local_8);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  local_8 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)*puVar5)(local_4,"gadgetsettings.txt",0);
  if (*piVar3 != 0) {
    InterlockedIncrement((LONG *)(*piVar3 + 4));
  }
  if (unaff_EBP != (int *)0x0) {
    uVar4 = InterlockedDecrement(unaff_EBP + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*unaff_EBP + 0xc))();
      }
      FUN_0056f130();
    }
  }
  FUN_00637a30((int *)&stack0xffffffec,local_8,(int *)&local_8);
  puVar2 = local_8;
  (**(code **)*local_8)(0);
  piVar3 = (int *)(*(int *)(puVar2[1] + 4) + 4 + (int)puVar2);
  uVar4 = InterlockedDecrement(piVar3 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_EDI != (int *)0x0) {
    uVar4 = InterlockedDecrement(unaff_EDI + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*unaff_EDI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar3 = (int *)(*(int *)(puVar5[1] + 4) + 4 + (int)puVar5);
  uVar4 = InterlockedDecrement(piVar3 + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

