// FUN_008dabb2 at 008dabb2

int FUN_008dabb2(int *param_1)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  iVar1 = FUN_005472c4();
  *param_1 = iVar1;
  iVar1 = FUN_005451ae(iVar1,&local_c);
  if (iVar1 < 0) {
    if (*param_1 != 0) {
      FUN_0054514b(*param_1);
    }
  }
  else {
    param_1[1] = local_c;
    local_c = local_c & 0xfdffffff | 0x4000000;
    param_1[2] = local_8;
    FUN_00546fd9(*param_1,4,0,0,&local_c);
  }
  return iVar1;
}

