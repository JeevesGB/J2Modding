// FUN_008e5fd4 at 008e5fd4

int FUN_008e5fd4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint local_c [2];
  
  iVar1 = FUN_005472c4();
  local_c[0] = 0;
  local_c[1] = 0;
  if (iVar1 == 0) {
    iVar2 = -0x7fffbffb;
  }
  else {
    iVar2 = FUN_005451ae(iVar1,local_c);
    if ((-1 < iVar2) && (param_1[1] = local_c[0], (local_c[0] & 0x4000000) == 0)) {
      local_c[0] = local_c[0] & 0xfdffffff | 0x4000000;
      FUN_00546fd9(iVar1,4,0,0,local_c);
      *param_1 = 1;
    }
  }
  return iVar2;
}

