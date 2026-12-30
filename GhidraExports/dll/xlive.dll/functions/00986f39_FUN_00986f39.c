// FUN_00986f39 at 00986f39

int FUN_00986f39(int param_1)

{
  int iVar1;
  int local_10 [3];
  
  local_10[0] = 0;
  local_10[2] = 0;
  local_10[1] = 0;
  if (param_1 != 0) {
    iVar1 = FUN_005472c4();
    local_10[2] = FUN_005451ae(iVar1,local_10);
    if (-1 < local_10[2]) {
      local_10[0] = param_1;
      FUN_00546fd9(iVar1,4,0,0,local_10);
    }
    if (iVar1 != 0) {
      FUN_0054514b(iVar1);
    }
  }
  return local_10[2];
}

