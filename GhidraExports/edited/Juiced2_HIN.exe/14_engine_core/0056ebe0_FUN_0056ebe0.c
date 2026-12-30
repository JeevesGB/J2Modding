// FUN_0056ebe0 at 0056ebe0

void __fastcall FUN_0056ebe0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  *param_1 = jet::internal::IThreadCmd::vftable;
  piVar1 = (int *)param_1[0x4000a];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x4000a] = 0;
  }
  CloseHandle(*(HANDLE *)(param_1[0x20007] + 4));
  if (param_1[0x20007] != 0) {
    FUN_0056e3b0(param_1[0x20007]);
  }
  CloseHandle(*(HANDLE *)(param_1[0x20006] + 4));
  if (param_1[0x20006] != 0) {
    FUN_0056e3b0(param_1[0x20006]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[0x20005]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(param_1[0x20005] + 4) = 0;
  }
  if (param_1[0x20005] != 0) {
    FUN_0056e3b0(param_1[0x20005]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[0x20004]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(param_1[0x20004] + 4) = 0;
  }
  if (param_1[0x20004] != 0) {
    FUN_0056e3b0(param_1[0x20004]);
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

