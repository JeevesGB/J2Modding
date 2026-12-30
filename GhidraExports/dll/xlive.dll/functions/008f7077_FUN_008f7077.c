// FUN_008f7077 at 008f7077

void FUN_008f7077(byte *param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined4 local_8;
  
  if ((*param_1 & 2) == 0) {
    local_8 = *(undefined4 *)(param_1 + 0xbc);
    param_1._0_2_ = *(undefined2 *)(param_1 + 0xc0);
  }
  else {
    FUN_008f6fa9(param_1,&local_8,&param_1);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_8;
  }
  if (param_3 != (undefined2 *)0x0) {
    *param_3 = param_1._0_2_;
  }
  return;
}

