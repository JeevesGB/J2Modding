// FUN_0082f86b at 0082f86b

void __thiscall FUN_0082f86b(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_1 + 8);
  if (*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8)) {
    uVar1 = *(uint *)(param_2 + 8);
  }
  FUN_0082f3d3(uVar1);
  do {
    FUN_0082f39c(uVar2);
    uVar3 = FUN_0082f39c(uVar2);
    FUN_0082f417(uVar2,(int)((ulonglong)uVar3 >> 0x20) + (int)uVar3);
    uVar2 = uVar2 + 1;
  } while (uVar2 <= uVar1);
  return;
}

