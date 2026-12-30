// FUN_004d9034 at 004d9034

undefined4 __thiscall FUN_004d9034(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 8) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x34) + 8);
    do {
      if ((*piVar2 == param_2) && (piVar2[1] == param_3)) {
        *param_4 = uVar1 * 0x30 + *(int *)(param_1 + 0x34);
        return 0;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0xc;
    } while (uVar1 < *(uint *)(param_1 + 8));
  }
  return 0x80004005;
}

