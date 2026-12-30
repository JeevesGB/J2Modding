// FUN_0057bd00 at 0057bd00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057bd00(void)

{
  undefined4 local_54 [17];
  int local_10;
  int local_c;
  
  local_54[0] = 0xffffffff;
  FUN_0056fe30();
  FUN_0057bc90();
  FUN_0057be50(local_54);
  if (local_c != 0) {
    FUN_0056ff50(&local_10,*(int *)(local_10 + 4));
    *(int *)(local_10 + 8) = local_10;
    *(undefined4 *)(local_10 + 4) = 0;
    *(int *)(local_10 + 0xc) = local_10;
    local_c = 0;
  }
  if (local_10 != 0) {
    FUN_0056e3b0(local_10);
  }
  _DAT_007a0c5c = 1;
  return;
}

