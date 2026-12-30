// FUN_004df7c9 at 004df7c9

void __thiscall FUN_004df7c9(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*(short *)(*(int *)(param_1 + 0x30) + 0xe) == 8) ||
     (uVar1 = FUN_004df603(param_2), uVar1 <= *(uint *)(param_1 + 0x24))) {
    if (*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x1c)) {
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) + 1;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 8);
    }
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 0x2c)) goto LAB_004df816;
    uVar2 = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = 0;
LAB_004df816:
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}

