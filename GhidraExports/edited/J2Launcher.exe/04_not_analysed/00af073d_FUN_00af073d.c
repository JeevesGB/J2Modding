// FUN_00af073d at 00af073d

int __thiscall
FUN_00af073d(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  if (DAT_004236d0 == 0) {
    iVar1 = FUN_00af10d2(0x4061e2,param_1,param_2,param_4,param_5,param_3,1,3,0,1,0,1);
    if (iVar1 != 0) {
      iVar1 = FUN_00af0f94(0x4061e2,param_1,param_2,param_3,param_4,param_5);
      if (iVar1 == 0) {
        DAT_004236d0 = 1;
      }
      else {
        iVar1 = FUN_00af0fff(0x4061e2,param_1,param_2,param_3,param_4,param_5);
        if (iVar1 != 0) {
          DAT_004236d0 = 0;
          return 1;
        }
        DAT_004236d0 = 2;
      }
    }
  }
  else {
    if (DAT_004236d0 == 1) {
      iVar1 = FUN_00af0f94(0x4061e2,param_1,param_2,param_3,param_4,param_5);
    }
    else {
      if (DAT_004236d0 != 2) {
        return DAT_004236d0;
      }
      iVar1 = FUN_00af0fff(0x4061e2,param_1,param_2,param_3,param_4,param_5);
    }
    if (iVar1 != 0) {
      DAT_004236d0 = 0;
      return 1;
    }
  }
  return 0;
}

