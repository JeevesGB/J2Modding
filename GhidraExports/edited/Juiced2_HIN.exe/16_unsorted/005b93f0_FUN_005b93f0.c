// FUN_005b93f0 at 005b93f0

undefined4 FUN_005b93f0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_c;
  undefined1 local_8 [4];
  int local_4;
  
  local_c = 0;
  FUN_005f33f0((int)local_8);
  iVar2 = local_4;
  if ((local_4 == 0) ||
     (iVar3 = FUN_0056f040(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4), iVar5 = local_4,
     iVar3 == 0)) {
    iVar5 = 0;
  }
  local_4 = iVar5;
  FUN_005b93b0(&local_c,(int)local_8);
  if (iVar5 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar2 != 0) {
    FUN_0056f130();
  }
  return local_c;
}

