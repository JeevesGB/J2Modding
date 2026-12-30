// FUN_008d5ab0 at 008d5ab0

void __fastcall FUN_008d5ab0(uint *param_1)

{
  int iVar1;
  
  *param_1 = *param_1 & 0xfffffffe;
  if (DAT_00ab5508 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))();
    if (iVar1 != 0) {
      FUN_008e8546(param_1 + 0x220);
      FUN_008e8546(param_1 + 0x228);
    }
  }
  return;
}

