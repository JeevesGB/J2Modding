// FUN_0053c023 at 0053c023

int FUN_0053c023(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[6] = 0;
    *param_1 = 0x3e5;
  }
  local_8 = DAT_00a6f730;
  local_c = 0x10000000;
  iVar2 = FUN_0054752a(FUN_0053c006,param_1,&local_c,&param_1);
  if (-1 < iVar2) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0054516f(param_1);
    }
    else {
      iVar2 = 0;
    }
    FUN_0054514b(param_1);
  }
  return iVar2;
}

