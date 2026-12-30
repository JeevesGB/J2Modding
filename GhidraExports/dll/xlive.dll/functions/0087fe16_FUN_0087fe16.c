// FUN_0087fe16 at 0087fe16

undefined4 FUN_0087fe16(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_0087f990(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1d) {
    uVar2 = FUN_0087f9b1(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar2 = FUN_0087f941(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xf) {
    uVar2 = FUN_0087fc9d(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

