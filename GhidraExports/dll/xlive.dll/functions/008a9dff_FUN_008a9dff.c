// FUN_008a9dff at 008a9dff

undefined4 * __thiscall FUN_008a9dff(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  *param_2 = *param_3;
  param_2[1] = param_3[1];
  param_2[2] = param_3[2];
  param_2[3] = param_3[3];
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar1 = FUN_008a9a39(*(undefined4 *)(iVar1 + 0x880),*(undefined4 *)(iVar1 + 0x884),
                         *(undefined4 *)(iVar1 + 0x888),*(undefined4 *)(iVar1 + 0x88c));
    if (iVar1 != 0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x14);
      param_2[1] = *(undefined4 *)(iVar1 + 0x18);
      param_2[2] = *(undefined4 *)(iVar1 + 0x1c);
      param_2[3] = *(undefined4 *)(iVar1 + 0x20);
    }
  }
  return param_2;
}

