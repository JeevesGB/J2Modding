// FUN_00850c83 at 00850c83

undefined8 __thiscall FUN_00850c83(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return *(undefined8 *)(param_1 + 0x100);
  }
  if (param_2 == -1) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0x100);
    do {
      if (*piVar2 != 0 || piVar2[1] != 0) {
        return CONCAT44(*(undefined4 *)(param_1 + 0x104 + iVar1 * 0x48),
                        *(undefined4 *)(param_1 + 0x100 + iVar1 * 0x48));
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x12;
    } while (iVar1 < 1);
  }
  return 0;
}

