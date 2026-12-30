// FUN_009c6f8d at 009c6f8d

undefined4 __thiscall FUN_009c6f8d(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_3 = 1;
  iVar1 = *(int *)(param_1 + 0x660);
  *(int *)(param_2 + 4) = iVar1;
  if (*(short *)(param_1 + 0xc) != 0) {
    *(int *)(param_2 + 4) = iVar1 + 1;
  }
  if (*(short *)(param_1 + 0x4c) != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  return 0;
}

