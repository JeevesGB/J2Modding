// FUN_00613400 at 00613400

int * FUN_00613400(int *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0060fae0();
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
    FUN_006131e0(param_1,param_2);
  }
  FUN_0056e870();
  return param_1;
}

