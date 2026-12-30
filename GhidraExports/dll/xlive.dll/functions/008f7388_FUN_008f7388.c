// FUN_008f7388 at 008f7388

undefined4 FUN_008f7388(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_008feaff();
  if (((iVar1 != 0) && (iVar1 = FUN_008feaff(), iVar1 != 0)) && (*(short *)(param_1 + 8) != 0)) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
    param_2[1] = *(undefined4 *)(param_1 + 0x1c);
    return 0;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return 0x2726;
}

