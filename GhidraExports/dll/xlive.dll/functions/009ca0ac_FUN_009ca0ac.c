// FUN_009ca0ac at 009ca0ac

undefined4 __thiscall FUN_009ca0ac(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_18 [20];
  
  *param_3 = 1;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_009c9ffd(*param_2);
  param_3 = (undefined4 *)0x0;
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_3);
  if (-1 < iVar1) {
    FUN_009424db(param_3,local_18);
  }
  return 0;
}

