// FUN_005b5250 at 005b5250

void FUN_005b5250(undefined4 param_1,int param_2)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_8;
  int local_4;
  
  local_18 = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_4 + 8 + local_8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020 + local_8;
  }
  local_4 = local_4 + 0x20;
  if (iVar1 != 0) {
    FUN_00694c90(&local_18);
    FUN_005b4ff0(&local_18,param_2);
    if (local_18 != 0) {
      FUN_0056f130();
    }
  }
  FUN_0056e870();
  return;
}

