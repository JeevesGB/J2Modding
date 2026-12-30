// FUN_009c9229 at 009c9229

int FUN_009c9229(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  iVar1 = FUN_00973c08(&local_8);
  if (-1 < iVar1) {
    if (local_8 == 0) {
      uVar2 = 0x26;
    }
    else if (local_8 == 1) {
      uVar2 = 0x31;
    }
    else if (local_8 == 2) {
      uVar2 = 0x32;
    }
    else {
      if (local_8 != 3) {
        return -0x7fff0001;
      }
      uVar2 = 0x30;
    }
    uVar2 = FUN_0086b92a(1,uVar2);
    iVar1 = FID_conflict__StringCchCopyW_12(param_1,param_2,uVar2);
  }
  return iVar1;
}

