// FUN_0052d180 at 0052d180

void FUN_0052d180(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  LONG *lpAddend;
  uint uVar3;
  
  piVar1 = DAT_007a0b0c;
  lpAddend = DAT_007a0b0c + 1;
  *param_1 = CJETSndDX9::vftable;
  uVar3 = InterlockedDecrement(lpAddend);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar1 = DAT_007a0ae4;
  uVar3 = InterlockedDecrement(DAT_007a0ae4 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_0052dc60();
  if (DAT_0079a328 != (int *)0x0) {
    (**(code **)(*DAT_0079a328 + 8))(DAT_0079a328);
    DAT_0079a328 = (int *)0x0;
  }
  if (DAT_007a0acc != (int *)0x0) {
    (**(code **)(*DAT_007a0acc + 8))(DAT_007a0acc);
    DAT_007a0acc = (int *)0x0;
  }
  if ((HMODULE)param_1[2] != (HMODULE)0x0) {
    FreeLibrary((HMODULE)param_1[2]);
  }
  param_1[2] = 0;
  iVar2 = DAT_007abea8;
  DAT_007a0ad8 = 0;
  if (DAT_007abea8 != 0) {
    DAT_007abea8 = 0;
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

