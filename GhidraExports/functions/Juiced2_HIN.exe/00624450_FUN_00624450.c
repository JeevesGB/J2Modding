// FUN_00624450 at 00624450

void FUN_00624450(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_2;
  bVar1 = false;
  piVar2 = FUN_006249d0(*(int *)(param_1 + 0x180),&param_2,0x2a,param_2);
  iVar5 = *piVar2;
  if (iVar5 != *(int *)(param_1 + 0x128)) {
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + iVar5 + 8));
    }
    iVar5 = *(int *)(param_1 + 0x128);
    *(int *)(param_1 + 0x128) = *piVar2;
    if (iVar5 != 0) {
      FUN_0056cd30();
    }
  }
  if (param_2 != 0) {
    piVar2 = (int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    FUN_0056e550();
    FUN_0056e7d0();
    iVar4 = FUN_0056e950(0x1c);
    iVar5 = param_2;
    if (iVar4 != 0) {
      bVar1 = true;
      FUN_00694c90(&param_2);
      iVar5 = param_2;
      if ((param_2 == 0) ||
         (iVar4 = FUN_0056f040(*(int *)(*(int *)(param_2 + 4) + 4) + 4 + param_2), iVar4 == 0)) {
        FUN_006234d0(0,iVar6);
      }
      else {
        FUN_006234d0(iVar5,iVar6);
      }
    }
    if ((bVar1) && (iVar5 != 0)) {
      FUN_0056f130();
    }
    FUN_0056e870();
  }
  return;
}

