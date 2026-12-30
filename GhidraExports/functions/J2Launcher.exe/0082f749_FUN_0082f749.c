// FUN_0082f749 at 0082f749

undefined4 __thiscall FUN_0082f749(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_2 + 8) < uVar2) {
    uVar1 = 1;
  }
  else if (uVar2 < *(uint *)(param_2 + 8)) {
    uVar1 = 0xffffffff;
  }
  else {
    do {
      if (uVar2 == 0) {
        return 0;
      }
      uVar3 = FUN_0082f39c(uVar2 - 1);
      uVar4 = FUN_0082f39c((int)((ulonglong)uVar3 >> 0x20));
      if ((uint)uVar3 < (uint)uVar4) {
        return 1;
      }
      uVar3 = FUN_0082f39c((int)((ulonglong)uVar4 >> 0x20));
      uVar4 = FUN_0082f39c((int)((ulonglong)uVar3 >> 0x20));
      uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    } while ((uint)uVar3 <= (uint)uVar4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

