// FUN_009babc1 at 009babc1

undefined4
FUN_009babc1(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9
            ,int *param_10)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_009ba6ab(param_4,param_5,param_9);
  iVar2 = (*(code *)PTR_FUN_00a6b18c)(0x73656e64,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0x8007000e;
  }
  else {
    iVar2 = FUN_009ba800(param_1,param_2,param_3,0x80,param_6,param_7,param_8,param_9);
    if ((param_9 & 0x80) == 0) {
      uVar1 = FUN_009ba6de(iVar2 + 0x50,param_4,param_5);
      *(undefined4 *)(iVar2 + 0x34) = 1;
      *(int *)(iVar2 + 0x48) = iVar2 + 0x50;
      *(undefined4 *)(iVar2 + 0x4c) = uVar1;
    }
    else {
      uVar1 = FUN_009ba718(iVar2 + 0x48,param_4,param_5);
      *(undefined4 *)(iVar2 + 0x34) = param_5;
    }
    *(undefined4 *)(iVar2 + 0x38) = uVar1;
    FUN_009b8782(iVar2,1,*(byte *)(iVar2 + 0x42) >> 4 & 1);
    *param_10 = iVar2;
    uVar1 = 0;
  }
  return uVar1;
}

