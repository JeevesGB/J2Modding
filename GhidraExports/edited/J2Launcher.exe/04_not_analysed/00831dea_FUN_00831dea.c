// FUN_00831dea at 00831dea

int FUN_00831dea(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    iVar1 = FUN_00831d62(param_1,2);
    if (iVar1 != 0) {
      uVar2 = FUN_00831e80(param_2);
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
    }
    return iVar1;
  }
  return 0;
}

