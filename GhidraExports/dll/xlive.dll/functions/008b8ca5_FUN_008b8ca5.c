// FUN_008b8ca5 at 008b8ca5

undefined4 __thiscall FUN_008b8ca5(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 8) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x10);
    do {
      if (((piVar1[-2] != 0) && (*piVar1 == param_2)) && (piVar1[1] == param_3)) {
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 8;
    } while (uVar2 < *(uint *)(param_1 + 8));
  }
  return 0;
}

