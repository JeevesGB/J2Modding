// FUN_009af66d at 009af66d

int __fastcall FUN_009af66d(int param_1)

{
  undefined4 *puVar1;
  int local_c;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  if ((*(int *)(param_1 + 0x3c) == 1) || (*(int *)(param_1 + 0x3c) == 0)) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x40) = 2;
    *(undefined4 *)(param_1 + 0x3c) = 2;
    for (puVar1 = *(undefined4 **)(param_1 + 0x264);
        (puVar1 != (undefined4 *)(param_1 + 0x264) && (puVar1 != (undefined4 *)0x0));
        puVar1 = (undefined4 *)*puVar1) {
      FUN_009aeece(puVar1[2],&local_c);
      if ((local_c != 2) && (local_8 = FUN_009aee02(puVar1[2]), local_8 != 0)) goto LAB_009af6e4;
    }
    local_8 = 0;
  }
  else {
    local_8 = -0x7f85eff7;
  }
LAB_009af6e4:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
  return local_8;
}

