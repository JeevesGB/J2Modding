// FUN_00986ec5 at 00986ec5

int FUN_00986ec5(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint local_c [2];
  
  local_c[0] = 0;
  *param_1 = 0;
  local_c[1] = 0;
  iVar1 = FUN_005472c4();
  iVar2 = FUN_005451ae(iVar1,local_c);
  if (-1 < iVar2) {
    if ((local_c[0] & 0x2000000) == 0) {
      param_1 = (uint *)0x1;
      iVar2 = (int)param_1;
    }
    else {
      *param_1 = local_c[0];
      local_c[0] = local_c[0] ^ 0x2000000 | 0x4000000;
      FUN_00546fd9(iVar1,4,0,0,local_c);
    }
  }
  param_1 = (uint *)iVar2;
  if (iVar1 != 0) {
    FUN_0054514b(iVar1);
  }
  return (int)param_1;
}

