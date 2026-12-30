// FUN_00983044 at 00983044

void FUN_00983044(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  
  if (((param_3 != 0x20000) && (param_3 != 0x80000)) && (param_3 != 0x100000)) {
    if (param_3 == 0x200000) {
      uVar1 = *(uint *)(param_4 + 4);
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
      *(uint *)(param_2 + 0x20) = uVar1;
      return;
    }
    if (param_3 != 0x400000) {
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x28) = param_5;
  *(undefined4 *)(param_2 + 0x20) = 0x1500f0;
  return;
}

