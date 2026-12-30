// FUN_0050061c at 0050061c

int __fastcall FUN_0050061c(LPCRITICAL_SECTION param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  EnterCriticalSection(param_1);
  FUN_005454fe(DAT_00a6e8d0);
  iVar1 = FUN_008c0707();
  do {
    if (iVar1 == 0) break;
    local_8 = (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc));
    FUN_005431b5(iVar1);
    iVar1 = FUN_008c0707();
  } while (-1 < local_8);
  if (-1 < local_8) {
    local_c = 3;
    do {
      iVar1 = FUN_008c0707();
      if (iVar1 == 0) break;
      (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 0xc));
      FUN_005431b5(iVar1);
      local_c = local_c + -1;
    } while (0 < local_c);
  }
  FUN_00545517();
  LeaveCriticalSection(param_1);
  return local_8;
}

