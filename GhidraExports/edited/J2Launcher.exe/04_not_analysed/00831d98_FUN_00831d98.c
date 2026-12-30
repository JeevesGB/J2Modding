// FUN_00831d98 at 00831d98

int FUN_00831d98(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar1 = FUN_00831d62(param_1,0);
  if (iVar1 != 0) {
    uVar2 = FUN_00831e80(param_2);
    *(undefined4 *)(iVar1 + 0x18) = uVar2;
  }
  return iVar1;
}

