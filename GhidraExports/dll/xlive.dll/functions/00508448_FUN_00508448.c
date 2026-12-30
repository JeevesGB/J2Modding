// FUN_00508448 at 00508448

undefined4 FUN_00508448(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    uVar2 = FUN_005070b2(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xb) {
    uVar2 = FUN_00506a63(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x27) {
    uVar2 = FUN_00507130(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0x1e) {
    uVar2 = FUN_00507eb4(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0xf) {
    uVar2 = FUN_00507177(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if (iVar1 == 0) {
    uVar2 = FUN_005070f6(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

