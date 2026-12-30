// FUN_009a0f72 at 009a0f72

int __thiscall FUN_009a0f72(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    piVar2 = *(int **)(param_1 + 0x20);
    do {
      if (*piVar2 == param_2) {
        if (param_3 != (uint *)0x0) {
          *param_3 = uVar1;
        }
        return uVar1 * 0x14 + *(int *)(param_1 + 0x20);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 5;
    } while (uVar1 < *(ushort *)(param_1 + 0x1c));
  }
  return 0;
}

