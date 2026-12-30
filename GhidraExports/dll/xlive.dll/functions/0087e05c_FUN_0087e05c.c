// FUN_0087e05c at 0087e05c

undefined4 __thiscall FUN_0087e05c(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if ((*param_2 < 0) || ((int)(uint)*(ushort *)(param_1 + 8) <= *param_2)) {
    *param_3 = 0;
    uVar1 = 0x80070057;
  }
  else {
    *param_3 = 1;
    param_2[1] = *(int *)(*param_2 * 200 + 0xc0 + *(int *)(param_1 + 0x10));
    uVar1 = 0;
  }
  return uVar1;
}

