// FUN_00613490 at 00613490

int * FUN_00613490(int *param_1,void *param_2,int *param_3)

{
  int iVar1;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_005d2360();
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0xa0);
    iVar1 = local_4 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_4 + 0x80020;
  }
  if ((undefined4 *)(iVar1 + local_8) != (undefined4 *)0x0) {
    FUN_00613d50(param_2,param_3,param_1);
    *(undefined4 *)(iVar1 + local_8) = ThreadCmd_CreateCubeTextureInMemory::vftable;
  }
  FUN_0056e870();
  return param_1;
}

