// FUN_009bac6b at 009bac6b

undefined4
FUN_009bac6b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_5 == 0) {
    param_9 = param_9 & 0xffffff7f;
  }
  param_9 = param_9 | 1;
  iVar1 = FUN_009ba6ab(param_4,param_5,param_9);
  iVar2 = iVar1 + 9;
  if ((char)param_9 < '\0') {
    iVar2 = iVar1 + 0x11;
  }
  iVar1 = (*(code *)PTR_FUN_00a6b18c)(0x73656e64,iVar2);
  if (iVar1 == 0) {
    uVar3 = 0x8007000e;
  }
  else {
    iVar1 = FUN_009ba800(param_1,param_2,param_3,1,0,0,param_8,param_9);
    uVar3 = FUN_009ba753(9,param_4,param_5,param_9);
    FUN_009ba4ab(*(undefined4 *)(iVar1 + 0x48),param_6,uVar3,param_7);
    FUN_009b8782(iVar1,1,*(byte *)(iVar1 + 0x42) >> 4 & 1);
    *param_10 = iVar1;
    uVar3 = 0;
  }
  return uVar3;
}

