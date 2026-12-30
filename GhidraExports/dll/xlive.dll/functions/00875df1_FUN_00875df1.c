// FUN_00875df1 at 00875df1

int FUN_00875df1(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == -0x7ffffffc) {
    FUN_0087676b();
    iVar1 = FUN_00875ebc();
    if (iVar1 == 0) {
      return -0x7ff8fff2;
    }
    iVar1 = FUN_00875fc6(*(undefined4 *)(param_2 + 0xc));
    if ((-1 < iVar1) && (iVar1 = FUN_009a4ad4(0x80000004,param_2,param_3), -1 < iVar1)) {
      return iVar1;
    }
  }
  else {
    FUN_00875ebc();
    if (param_1 != -0x7ffffffb) {
      iVar1 = FUN_009a4ad4(param_1,param_2,param_3);
      return iVar1;
    }
    iVar1 = FUN_009a4ad4(0x80000005,param_2,param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  FUN_00875ec2();
  return iVar1;
}

