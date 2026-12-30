// FUN_0085d5b7 at 0085d5b7

int FUN_0085d5b7(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d43a6;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb0;
  ExceptionList = &local_c;
  FUN_0085d3bd(*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 4));
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_4 = 1;
  if (param_2 == 0) {
    iVar2 = FUN_00844b20(&local_24,&DAT_00a718f4,local_38,local_48);
    if (iVar2 < 0) goto LAB_0085d6a8;
    FUN_009bc007(param_1,local_24,local_20,local_1c,local_18,local_14,param_4,param_5);
  }
  else {
    if (param_2 != 1) {
      local_4 = 0;
      FUN_0085d56c(uVar1);
      local_4 = 0xffffffff;
      FUN_0086256a();
      ExceptionList = local_c;
      return -0x7fafffbc;
    }
    iVar2 = FUN_00844b20(&param_3,&DAT_00a718fc,local_38,local_48);
    if (iVar2 < 0) {
LAB_0085d6a8:
      local_4 = local_4 & 0xffffff00;
      FUN_0085d56c(uVar1);
      local_4 = 0xffffffff;
      FUN_0086256a();
      ExceptionList = local_c;
      return iVar2;
    }
    FUN_008452e8(param_1,param_3,param_4,param_5);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_0085d56c(uVar1);
  local_4 = 0xffffffff;
  FUN_0086256a();
  ExceptionList = local_c;
  return 0;
}

