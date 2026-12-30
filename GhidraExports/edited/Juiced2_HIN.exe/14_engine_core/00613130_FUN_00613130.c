// FUN_00613130 at 00613130

undefined4
FUN_00613130(undefined4 param_1,void *param_2,uint param_3,uint param_4,uint param_5,
            undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_005d2360();
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0xc0);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  if (iVar1 + local_8 != 0) {
    FUN_00611d50(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_0056e870();
  return param_1;
}

