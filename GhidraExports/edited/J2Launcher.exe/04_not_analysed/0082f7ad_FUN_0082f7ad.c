// FUN_0082f7ad at 0082f7ad

void __fastcall FUN_0082f7ad(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = 0;
  do {
    uVar3 = FUN_0082f39c(uVar2);
    FUN_0082f417(uVar2,(int)((ulonglong)uVar3 >> 0x20) + (int)uVar3 * 2);
    uVar2 = uVar2 + 1;
  } while (uVar2 <= uVar1);
  return;
}

