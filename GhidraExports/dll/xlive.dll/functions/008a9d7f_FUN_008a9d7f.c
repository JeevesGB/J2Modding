// FUN_008a9d7f at 008a9d7f

undefined4 __thiscall
FUN_008a9d7f(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x80004005;
  if (*(int *)(param_1 + 0x20c) != 0) {
    iVar2 = FUN_008a9a39(*param_2,param_2[1],param_2[2],param_2[3]);
    if (iVar2 == 0) {
      uVar1 = 0x80070002;
    }
    else {
      uVar1 = FUN_008a489c(iVar2,param_3,param_4);
    }
  }
  return uVar1;
}

