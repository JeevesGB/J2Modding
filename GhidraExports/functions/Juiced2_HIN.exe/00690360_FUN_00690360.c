// FUN_00690360 at 00690360

void __fastcall FUN_00690360(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *extraout_ECX;
  void *this;
  int iVar5;
  int *local_4;
  
  local_4 = param_1;
  piVar2 = FUN_00688ef0(param_1,(int *)&local_4);
  iVar4 = *piVar2;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(iVar4 + 0x18));
  piVar2 = local_4;
  *(undefined4 *)(iVar4 + 0x1c) = 1;
  if (local_4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = (int *)(DAT_007c8c14 - DAT_007c8c10);
  iVar5 = 0;
  iVar4 = DAT_007c8c10;
  if (0 < (int)((uint)piVar2 & 0xfffffffc)) {
    do {
      if (*(int *)(iVar4 + iVar5 * 4) != 0) {
        iVar1 = *(int *)(iVar4 + iVar5 * 4);
        if (iVar1 != 0) {
          FUN_006900a0(piVar2);
          FUN_0056e3b0(iVar1);
          iVar4 = DAT_007c8c10;
          piVar2 = extraout_ECX;
        }
        *(undefined4 *)(iVar4 + iVar5 * 4) = 0;
        iVar4 = DAT_007c8c10;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < DAT_007c8c14 - iVar4 >> 2);
  }
  DAT_007c8c14 = iVar4;
  FUN_00691a80();
  piVar2 = FUN_00688ef0(this,(int *)&local_4);
  iVar4 = *piVar2;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar4 + 0x18));
  piVar2 = local_4;
  *(undefined4 *)(iVar4 + 0x1c) = 0;
  if (local_4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

