// FUN_009181db at 009181db

undefined4 __thiscall FUN_009181db(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  FUN_0093e61e(*(undefined4 *)(param_1 + 4),&local_8);
  iVar1 = FUN_009424db(local_8,param_2);
  *(undefined4 *)(param_2 + 8) = 1;
  if (((-1 < iVar1) && (*(int *)(param_1 + 8) != 0)) && (*(int *)(param_1 + 0xc) != 0)) {
    iVar1 = FUN_00917c90();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = 0;
      FUN_00917608();
      FUN_00917db2();
      FUN_00916d4d(1);
    }
  }
  return 0;
}

