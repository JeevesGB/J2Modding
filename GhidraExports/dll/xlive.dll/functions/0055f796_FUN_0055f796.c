// FUN_0055f796 at 0055f796

int FUN_0055f796(uint *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    bVar1 = *param_2;
    if (bVar1 == 0x80) {
      return -3;
    }
    if (-1 < (char)bVar1) {
      *param_1 = (uint)bVar1;
      return 1;
    }
    if (4 < (bVar1 & 0x7f)) {
      return -1;
    }
    uVar3 = (uint)(bVar1 & 0x7f);
    if (uVar3 < param_3) {
      *param_1 = 0;
      uVar2 = uVar3;
      if (uVar3 != 0) {
        do {
          param_2 = param_2 + 1;
          uVar2 = uVar2 - 1;
          *param_1 = *param_1 * 0x100 + (uint)*param_2;
        } while (0 < (int)uVar2);
      }
      return uVar3 + 1;
    }
  }
  return -2;
}

