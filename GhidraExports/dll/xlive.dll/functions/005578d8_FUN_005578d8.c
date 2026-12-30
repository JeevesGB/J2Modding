// FUN_005578d8 at 005578d8

undefined4 __thiscall FUN_005578d8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0x13) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  else {
    if (iVar1 == 0x1d) {
      uVar2 = FUN_005575ab(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
      return uVar2;
    }
    if (iVar1 == 0x8000001) {
      uVar2 = FUN_005575e3(param_2);
      return uVar2;
    }
  }
  return 0;
}

