// FUN_0098fb12 at 0098fb12

void __thiscall FUN_0098fb12(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  *param_2 = *param_2 & 0xfffffeef;
  *param_3 = *param_3 | 0x110;
  if ((((*(int *)(param_1 + 0x7c) != 4) && (uVar1 = *(uint *)(param_1 + 0x58), (uVar1 & 0x20) != 0))
      && ((uVar1 & 0x200) == 0)) &&
     (((*(int *)(param_1 + 100) != *(int *)(param_1 + 0x70) && (*(int *)(param_1 + 0x74) != 0)) &&
      (((uVar1 & 0x410) == 0 || (*(int *)(param_1 + 0x7c) != 2)))))) {
    if ((uVar1 & 0x800) == 0) {
      *param_2 = *param_2 | 0x10;
      *param_3 = *param_3 ^ 0x10;
    }
    else {
      *param_2 = *param_2 | 0x100;
      *param_3 = *param_3 ^ 0x100;
    }
  }
  return;
}

