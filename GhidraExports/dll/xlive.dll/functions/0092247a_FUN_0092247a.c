// FUN_0092247a at 0092247a

void __fastcall FUN_0092247a(int *param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  local_c = 0x11;
  local_8 = param_1;
  do {
    local_8 = local_8 + 1;
    iVar1 = *local_8;
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x3c);
      if ((*(int *)(iVar2 + 8) == 0) &&
         ((((byte)DAT_00ab60b0 & 1) == 0 ||
          ((*(int *)(iVar2 + 0x2c) != DAT_00ab60b4 && (*(int *)(iVar2 + 0x2c) != DAT_00ab60b4 + -1))
          )))) {
        param_1[0x15] = param_1[0x15] - *(int *)(iVar2 + 0x38);
        if (*(int *)(iVar2 + 0x34) != 0) {
          param_1[0x17] = param_1[0x17] + -1;
        }
        FUN_00921f50(iVar2);
        FUN_00921e09(1);
      }
    }
    local_c = local_c + -1;
  } while (local_c != 0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
  return;
}

