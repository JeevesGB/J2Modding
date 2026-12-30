// FUN_00508f8f at 00508f8f

void __fastcall FUN_00508f8f(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  *param_1 = &PTR_LAB_00403f58;
  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1[1] + -4;
  }
  if (iVar1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f010);
    FUN_00508f00(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6f010);
  }
  iVar1 = param_1[10];
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x24);
    FUN_00508862(1);
  }
  piVar2 = param_1 + 0xb;
  local_8 = 4;
  do {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x24);
      FUN_00508862(1);
    }
    piVar2 = piVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  return;
}

