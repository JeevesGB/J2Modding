// FUN_008bd83b at 008bd83b

undefined4 FUN_008bd83b(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0x13) {
    uVar2 = FUN_008c37c9(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 == 0x7ec) {
    uVar2 = FUN_008c3463(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 == 0x1a) {
    uVar2 = FUN_008c3824(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
  }
  else if ((uVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_008c35fb((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (uVar1 < 0x8000000) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_008c3a10(param_1,param_1 + 8);
  }
  return uVar2;
}

