// FUN_00936f9c at 00936f9c

void __fastcall FUN_00936f9c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00936f50(*param_1);
  if (-1 < iVar1) {
    param_1[2] = param_1[2] & 0xffffffdf;
  }
  return;
}

