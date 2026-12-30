// FUN_0091b26c at 0091b26c

void __thiscall FUN_0091b26c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_2 < param_1[1])) {
    if (DAT_00ab5d50 != 0) {
      iVar1 = DAT_00ab5d50;
      do {
        FUN_0091aec4(*(undefined2 *)(param_2 * 0xc + *param_1));
        iVar1 = *(int *)(iVar1 + 0x18);
      } while (iVar1 != 0);
    }
    param_2 = param_2 * 0xc;
    *(undefined2 *)(param_2 + *param_1) = 0;
    *(undefined4 *)(param_2 + 4 + *param_1) = 0;
    *(undefined4 *)(param_2 + 8 + *param_1) = 0;
  }
  return;
}

