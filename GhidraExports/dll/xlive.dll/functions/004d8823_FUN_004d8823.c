// FUN_004d8823 at 004d8823

int __thiscall
FUN_004d8823(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x18) = param_3;
  iVar1 = FUN_004d827a(param_2,0);
  if (-1 < iVar1) {
    iVar1 = FUN_004d8203(param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_004d878e(param_5,0,param_6,param_7);
    }
  }
  FUN_004d80b9();
  return iVar1;
}

