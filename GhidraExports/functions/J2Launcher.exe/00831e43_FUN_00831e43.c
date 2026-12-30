// FUN_00831e43 at 00831e43

int FUN_00831e43(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    iVar1 = FUN_00831d62(param_1,4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x18) = param_2;
      uVar2 = FUN_00831e80(param_3);
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    }
    return iVar1;
  }
  return 0;
}

