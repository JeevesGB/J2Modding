// FUN_0082f8d0 at 0082f8d0

void __fastcall FUN_0082f8d0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar4 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      iVar2 = FUN_0082f39c(uVar5);
      if (uVar4 <= iVar2 + uVar4) {
        uVar6 = FUN_0082f39c(uVar5);
        uVar3 = (uint)uVar6 - (int)((ulonglong)uVar6 >> 0x20);
        uVar4 = (uint)((uint)uVar6 < uVar3);
        FUN_0082f417(uVar5,uVar3);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return;
}

