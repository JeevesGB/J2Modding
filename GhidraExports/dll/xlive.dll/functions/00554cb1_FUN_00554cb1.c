// FUN_00554cb1 at 00554cb1

undefined4
FUN_00554cb1(int param_1,void *param_2,size_t param_3,undefined4 param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;
  void *local_10;
  size_t local_c;
  undefined4 local_8;
  
  if (((param_1 == 0) || (param_2 == (void *)0x0)) || (param_3 == 0)) {
    uVar2 = 0x80070057;
  }
  else {
    if ((param_6 != 0) && (iVar1 = FUN_005382d7(0xfc,0x58003,0,0), iVar1 != 0x1510f0)) {
      return 0x80151802;
    }
    memset(param_2,0,param_3);
    local_8 = param_4;
    local_14 = param_1;
    local_10 = param_2;
    local_c = param_3;
    uVar2 = FUN_005386f9(0xfe,0x27002,param_5,&local_14,0x10);
    if (param_5 == 0) {
      uVar2 = Ordinal_1082(0);
    }
  }
  return uVar2;
}

