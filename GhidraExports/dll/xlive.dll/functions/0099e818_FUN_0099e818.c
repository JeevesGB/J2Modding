// FUN_0099e818 at 0099e818

int __thiscall FUN_0099e818(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 8) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x10) + 8);
    do {
      if (*piVar2 == param_2) {
        return uVar1 * 0x20 + *(int *)(param_1 + 0x10);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return 0;
}

