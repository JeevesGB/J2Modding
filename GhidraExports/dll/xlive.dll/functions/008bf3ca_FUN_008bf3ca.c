// FUN_008bf3ca at 008bf3ca

undefined4 FUN_008bf3ca(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 4);
  if (uVar1 == 0x13) {
    uVar2 = FUN_008c2330(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if ((uVar1 == 0xe) && (**(int **)(param_1 + 0x10) == 1)) {
    uVar2 = FUN_008c1a6a((*(int **)(param_1 + 0x10))[1],param_1 + 8);
  }
  else if (uVar1 == 0x1e) {
    uVar2 = FUN_008c1aa0(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (uVar1 < 0x8000000) {
    if (uVar1 == 0x1a) {
      uVar2 = FUN_008c2440(**(undefined4 **)(param_1 + 0x10),param_1 + 8);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = FUN_008c1acb(param_1,param_1 + 8);
  }
  return uVar2;
}

