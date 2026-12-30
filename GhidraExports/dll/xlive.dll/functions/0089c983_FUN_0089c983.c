// FUN_0089c983 at 0089c983

void __fastcall FUN_0089c983(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0x13];
  *param_1 = &PTR_FUN_00449eec;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  FUN_0094a4af(param_1[1],1);
  FUN_008a1b1c();
  return;
}

