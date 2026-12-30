// FUN_008e6045 at 008e6045

void FUN_008e6045(int *param_1)

{
  int iVar1;
  int local_c [2];
  
  iVar1 = FUN_005472c4();
  local_c[0] = 0;
  local_c[1] = 0;
  if ((iVar1 != 0) && (*param_1 != 0)) {
    if (param_1[1] != 0) {
      local_c[0] = param_1[1];
      FUN_00546fd9(iVar1,4,0,0,local_c);
    }
    FUN_0054514b(iVar1);
  }
  return;
}

