// FUN_009b98a2 at 009b98a2

undefined4
FUN_009b98a2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x72636f62,0x58);
  if (iVar1 == 0) {
    uVar2 = 0x8007000e;
  }
  else {
    uVar2 = FUN_009b95e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    *param_8 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

