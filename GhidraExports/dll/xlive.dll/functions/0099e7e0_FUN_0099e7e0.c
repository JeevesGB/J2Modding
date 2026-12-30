// FUN_0099e7e0 at 0099e7e0

int __thiscall FUN_0099e7e0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 4) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0xc) + 8);
    do {
      if (*piVar2 == param_2) {
        return uVar1 * 0x10 + *(int *)(param_1 + 0xc);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  return 0;
}

