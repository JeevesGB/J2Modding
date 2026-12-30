// FUN_00640f40 at 00640f40

void __fastcall FUN_00640f40(undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int local_4;
  
  *param_1 = jet::public_interface::IAsyncIO::vftable;
  param_1[10] = jet::public_interface::IAsyncIO::vftable;
  CloseHandle(*(HANDLE *)(param_1[0x824] + 4));
  if (param_1[0x824] != 0) {
    FUN_0056e3b0(param_1[0x824]);
  }
  CloseHandle(*(HANDLE *)(param_1[0x823] + 4));
  if (param_1[0x823] != 0) {
    FUN_0056e3b0(param_1[0x823]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[0x822]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(param_1[0x822] + 4) = 0;
  }
  if (param_1[0x822] != 0) {
    FUN_0056e3b0(param_1[0x822]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)param_1[0x821]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(param_1[0x821] + 4) = 0;
  }
  if (param_1[0x821] != 0) {
    FUN_0056e3b0(param_1[0x821]);
  }
  puVar5 = param_1 + 0x1c;
  local_4 = 7;
  do {
    piVar1 = (int *)puVar5[-2];
    puVar5 = puVar5 + -2;
    if (piVar1 != (int *)0x0) {
      lpAddend = (uint *)(piVar1 + 1);
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar3 >> 0x1f) & 1);
        }
      }
      *puVar5 = 0;
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  param_1[10] = jet::public_interface::IInterface::vftable;
  *param_1 = jet::public_interface::IThread::vftable;
  CloseHandle(*(HANDLE *)param_1[1]);
  if (param_1[1] != 0) {
    FUN_0056e3b0(param_1[1]);
    return;
  }
  return;
}

