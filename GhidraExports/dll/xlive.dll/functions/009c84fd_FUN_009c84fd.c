// FUN_009c84fd at 009c84fd

uint __thiscall FUN_009c84fd(int param_1,int *param_2,undefined4 *param_3)

{
  uint uVar1;
  
  if (*param_2 == 0) {
    *param_3 = 1;
    if (*(int *)(param_1 + 0x50) != 0x3e5) {
      FUN_0094a4af(*(undefined4 *)(param_1 + 4),0);
      uVar1 = Ordinal_1083((int *)(param_1 + 0x50),0,0);
      if ((uVar1 != 0) && (uVar1 != 0x4c7)) {
        if ((int)uVar1 < 1) {
          return uVar1;
        }
        return uVar1 & 0xffff | 0x80070000;
      }
      uVar1 = FUN_009c83f2(uVar1 == 0x4c7);
      return uVar1;
    }
  }
  return 0;
}

