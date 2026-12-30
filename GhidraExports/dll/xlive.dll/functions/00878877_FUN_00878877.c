// FUN_00878877 at 00878877

int __thiscall FUN_00878877(int param_1,int *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  iVar1 = 0;
  local_c = param_1;
  local_8 = param_1;
  FUN_00875ebc();
  local_c = 0;
  local_8 = 0;
  if (*param_2 == 0x3e9) {
    iVar1 = FUN_008764b7(&local_c,&local_8);
    if (iVar1 != -0x7ffffff6) {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),0);
      if (-1 < iVar1) {
        iVar1 = FUN_008785b4(local_c,local_8);
        if (-1 < iVar1) {
          iVar1 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x3e9);
        }
      }
    }
  }
  return iVar1;
}

