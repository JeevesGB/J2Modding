// FUN_006248d0 at 006248d0

void FUN_006248d0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int unaff_ESI;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x84));
  FUN_00626f50(&param_1);
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x84));
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

