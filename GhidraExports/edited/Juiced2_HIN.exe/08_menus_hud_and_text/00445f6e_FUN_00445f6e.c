// FUN_00445f6e at 00445f6e

undefined4 FUN_00445f6e(void)

{
  int iVar1;
  int local_c [2];
  
  local_c[1] = 0;
  FUN_0044acb6();
  FUN_0040c332(local_c + 1);
  local_c[0] = 3;
  do {
    local_c[1] = 0;
    FUN_0040c639();
    FUN_0040c61c(local_c + 1);
    local_c[0] = local_c[0] + -1;
  } while (local_c[0] != 0);
  iVar1 = 3;
  do {
    local_c[0] = 0;
    FUN_0044acb6();
    FUN_0040c332(local_c);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return 1;
}

