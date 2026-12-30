// FUN_009b6658 at 009b6658

int FUN_009b6658(int *param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8f8);
  for (puVar1 = DAT_00abe8f0;
      ((undefined4 **)puVar1 != &DAT_00abe8f0 && (puVar1 != (undefined4 *)0x0));
      puVar1 = (undefined4 *)*puVar1) {
    local_8 = (**(code **)(puVar1[-7] + 4))(param_1);
    if ((local_8 < 0) || (*param_1 != 0)) break;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8f8);
  return local_8;
}

