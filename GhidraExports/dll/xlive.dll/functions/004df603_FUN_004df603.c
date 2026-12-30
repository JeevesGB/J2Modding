// FUN_004df603 at 004df603

void __thiscall FUN_004df603(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = 0;
  uVar3 = 0;
  uVar4 = *(uint *)(param_1 + 0x10) >> 1;
  if (uVar4 != 0) {
    do {
      uVar2 = (uint)*(short *)(param_2 + uVar3 * 2);
      if ((int)uVar2 < 0) {
        uVar2 = -uVar2;
      }
      if (uVar1 < uVar2) {
        uVar1 = uVar2;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}

