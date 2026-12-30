// FUN_0087e2f8 at 0087e2f8

undefined4 __thiscall FUN_0087e2f8(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  if ((iVar1 < 0) || ((int)(uint)*(ushort *)(param_1 + 8) <= iVar1)) {
    *param_3 = 0;
    return 0x80070057;
  }
  if (param_2[1] == 0) {
    iVar1 = iVar1 * 200 + 8 + *(int *)(param_1 + 0x10);
  }
  else {
    if (param_2[1] != 1) goto LAB_0087e34b;
    if (*(int *)(param_1 + 0xc) == 0) {
      iVar1 = FUN_0087e149(iVar1 * 200 + *(int *)(param_1 + 0x10),0);
    }
    else {
      iVar1 = iVar1 * 200 + 0x28 + *(int *)(param_1 + 0x10);
    }
  }
  param_2[3] = iVar1;
LAB_0087e34b:
  *param_3 = 1;
  return 0;
}

