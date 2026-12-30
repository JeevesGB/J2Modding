// FUN_00575d00 at 00575d00

void __thiscall FUN_00575d00(void *this,int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x44) == 0) {
    FUN_00694c90(&local_8);
    iVar4 = local_8;
    if ((local_8 == 0) ||
       (iVar1 = FUN_0056f040(*(int *)(*(int *)(local_8 + 4) + 4) + 4 + local_8), iVar1 == 0)) {
      iVar4 = 0;
    }
    local_4 = iVar4;
    piVar2 = (int *)FUN_005f54d0(&local_4,*(void **)((int)this + 0x28),param_2);
    iVar1 = *piVar2;
    if (iVar1 != *(int *)((int)this + 0x44)) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
      iVar1 = *(int *)((int)this + 0x44);
      *(int *)((int)this + 0x44) = *piVar2;
      if (iVar1 != 0) {
        InterlockedDecrement((LONG *)(iVar1 + 4));
      }
    }
    if (local_c != 0) {
      InterlockedDecrement((LONG *)(local_c + 4));
    }
    if (iVar4 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar4 + 4) + 4) + 4 + iVar4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (local_8 != 0) {
      FUN_0056f130();
    }
  }
  iVar4 = *(int *)((int)this + 0x44);
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + 4));
  }
  *param_1 = iVar4;
  return;
}

