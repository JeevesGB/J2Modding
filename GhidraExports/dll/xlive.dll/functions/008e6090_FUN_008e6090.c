// FUN_008e6090 at 008e6090

undefined4 __thiscall FUN_008e6090(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *param_2;
  *(undefined4 *)(iVar1 * 0x118 + 0x10 + param_1) = 0;
  *(undefined4 *)(iVar1 * 0x118 + 0x14 + param_1) = 0;
  if (param_3 != 0) {
    FUN_00538718(param_3,0,0,0);
  }
  return 0;
}

