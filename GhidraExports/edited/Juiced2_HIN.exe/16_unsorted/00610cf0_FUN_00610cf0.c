// FUN_00610cf0 at 00610cf0

int * FUN_00610cf0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_005fe480();
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  if (iVar1 + local_8 != 0) {
    FUN_00610c50(param_1,param_2);
  }
  FUN_0056e870();
  return param_2;
}

