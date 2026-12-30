// FUN_00862225 at 00862225

int __thiscall FUN_00862225(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_2 + 0x60);
  if (*(byte *)(param_1 + 0x60) < 0x32) {
    if (bVar1 < 0x32) {
      return 0;
    }
  }
  else {
    if (bVar1 < 0x32) {
      return -1;
    }
    uVar2 = *(byte *)(param_1 + 0x60) / 5;
    if (bVar1 / 5 <= uVar2) {
      return (uVar2 <= bVar1 / 5) - 1;
    }
  }
  return 1;
}

