// FUN_0092272a at 0092272a

void __fastcall FUN_0092272a(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
    iVar1 = *(int *)(param_1 + 0x48);
    while ((iVar2 = iVar1, 0x1ff < *(int *)(param_1 + 0x5c) + 1U && (iVar2 != 0))) {
      iVar1 = *(int *)(iVar2 + 0x44);
      if ((((((byte)DAT_00ab60b0 & 1) == 0) ||
           ((*(int *)(iVar2 + 0x2c) != DAT_00ab60b4 && (*(int *)(iVar2 + 0x2c) != DAT_00ab60b4 + -1)
            ))) && (*(int *)(iVar2 + 8) == 0)) && (*(int *)(iVar2 + 0x34) != 0)) {
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) - *(int *)(iVar2 + 0x38);
        FUN_00921f50(iVar2);
        FUN_00921e09(1);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 100));
  }
  return;
}

