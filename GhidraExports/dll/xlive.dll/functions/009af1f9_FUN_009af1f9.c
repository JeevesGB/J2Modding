// FUN_009af1f9 at 009af1f9

void __fastcall FUN_009af1f9(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x4c) != 0) {
    piVar2 = (int *)(param_1 + 0x5c);
    do {
      if (*piVar2 == 0) {
        return;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x4c));
  }
  return;
}

