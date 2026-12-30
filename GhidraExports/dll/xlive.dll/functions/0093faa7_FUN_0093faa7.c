// FUN_0093faa7 at 0093faa7

undefined4 FUN_0093faa7(uint param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0x80070057;
  }
  else if (param_1 < *(uint *)(param_2 + 4)) {
    if (*(int *)(param_1 * 8 + *(int *)(param_2 + 8)) != *(int *)(param_3 + 4)) {
      if (*(int *)(param_2 + 0x10) != 0) {
        puVar1 = (uint *)(*(int *)(param_2 + 0x10) + 0x84);
        *puVar1 = *puVar1 | 1;
      }
      *(undefined4 *)(param_1 * 8 + *(int *)(param_2 + 8)) = *(undefined4 *)(param_3 + 4);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0x8030000c;
  }
  return uVar2;
}

