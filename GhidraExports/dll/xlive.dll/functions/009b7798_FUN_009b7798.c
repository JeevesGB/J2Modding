// FUN_009b7798 at 009b7798

undefined4 FUN_009b7798(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 < 0xfffffead) {
    iVar2 = (*(code *)PTR_FUN_00a6b18c)(0x72706b74,param_1 + 0x152);
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      uVar1 = FUN_009b775e(param_1);
      *param_2 = uVar1;
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0x807a1009;
  }
  return uVar1;
}

