// FUN_005000c4 at 005000c4

int FUN_005000c4(void)

{
  int iVar1;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = DAT_00a6e308 + 0x124;
  if (local_c == 0) {
    iVar1 = -0x7fffbffb;
  }
  else {
    local_10 = 1;
    iVar1 = FUN_0054752a(&LAB_004fed8e,0,&local_10,&local_8);
    if (-1 < iVar1) {
      DAT_00a6e964 = local_8;
      return iVar1;
    }
  }
  return iVar1;
}

