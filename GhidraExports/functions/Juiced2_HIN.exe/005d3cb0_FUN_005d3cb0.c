// FUN_005d3cb0 at 005d3cb0

void FUN_005d3cb0(void *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 local_4;
  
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
    FUN_005d3b90(param_1,param_3);
  }
  FUN_0056e870();
  return;
}

