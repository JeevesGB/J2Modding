// FUN_00863bb1 at 00863bb1

void __fastcall FUN_00863bb1(int param_1)

{
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  DWORD DVar4;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4910;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_1 == -8) {
    p_Var3 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xc);
  }
  EnterCriticalSection(p_Var3);
  local_10 = 1;
  local_4 = 0;
  DVar4 = GetTickCount();
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(DWORD *)(param_1 + 0x54) = DVar4;
  iVar1 = **(int **)(param_1 + 0x60);
  while( true ) {
    iVar2 = *(int *)(param_1 + 0x60);
    if (param_1 == -0x5c) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == iVar2) break;
    if (param_1 == -0x5c) {
      _invalid_parameter_noinfo();
    }
    if (iVar1 == *(int *)(param_1 + 0x60)) {
      _invalid_parameter_noinfo();
    }
    (**(code **)**(undefined4 **)(iVar1 + 0xc))();
    FUN_00849017();
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 4);
  if (*(char *)(iVar1 + 0x11) == '\0') {
    FUN_00863b55(*(undefined4 *)(iVar1 + 8));
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(iVar1);
  }
  *(int *)(*(int *)(param_1 + 0x60) + 4) = *(int *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(int *)(*(int *)(param_1 + 0x60) + 8) = *(int *)(param_1 + 0x60);
  do {
    if (param_1 == -8) {
      p_Var3 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      p_Var3 = (LPCRITICAL_SECTION)(param_1 + 0xc);
    }
    LeaveCriticalSection(p_Var3);
    local_10 = local_10 + -1;
  } while (0 < local_10);
  ExceptionList = local_c;
  return;
}

