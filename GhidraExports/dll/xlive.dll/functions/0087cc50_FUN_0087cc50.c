// FUN_0087cc50 at 0087cc50

undefined4 __thiscall FUN_0087cc50(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0x18),0,&local_8,&local_c);
  if ((iVar1 != 0) && (local_8 == -0x7bfffff8)) {
    FUN_0087c58b();
  }
  *param_3 = 1;
  return 0;
}

