// FUN_0059c1d0 at 0059c1d0

undefined4 __fastcall FUN_0059c1d0(void *param_1)

{
  int iVar1;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 5; local_c = local_c + 1) {
    iVar1 = FUN_0059c170(param_1,*(int *)(&DAT_0078fdcc + local_c * 4));
    if (iVar1 != -1) {
      FUN_0059c0e0(param_1,*(undefined4 *)(&DAT_0078fdcc + local_c * 4));
      local_8 = 1;
    }
  }
  return local_8;
}

