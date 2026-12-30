// FUN_007c2187 at 007c2187

undefined4 FUN_007c2187(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x34) != 0x4000)) {
    uVar1 = *(uint *)(param_1 + 0x30);
    if ((uVar1 & 1) == 0) {
      *(uint *)(param_1 + 0x30) = uVar1 | 1;
      FUN_007c277f(param_1,1,0);
    }
    else if (*(int *)(*(int *)(param_1 + 0x58) + 0x1a0) == 0) {
      if ((uVar1 & 2) == 0) {
        (**(code **)(*(int *)(param_1 + 8) + 0x34))(param_1,0,0,0,0);
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 8) + 0x3c))(param_1);
    }
    if ((*(int *)(param_1 + 0x30) != 3) || (*(int *)(*(int *)(param_1 + 0x58) + 0x1a0) != 0)) {
      return 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 3;
  }
  return 1;
}

