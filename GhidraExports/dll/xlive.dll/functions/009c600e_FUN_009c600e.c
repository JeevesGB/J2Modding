// FUN_009c600e at 009c600e

undefined4 __thiscall FUN_009c600e(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined1 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  if (*param_2 == 0) {
    *param_3 = 1;
    iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 8),0,local_c,local_8);
    if (iVar1 != 0) {
      FUN_0090f5b7(0x800001a);
      local_10 = local_c;
      local_14 = 8;
      iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&param_2);
      if (-1 < iVar1) {
        FUN_009424db(param_2,local_20);
      }
    }
  }
  return 0;
}

