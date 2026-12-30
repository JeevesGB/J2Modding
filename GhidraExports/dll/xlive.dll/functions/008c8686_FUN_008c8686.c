// FUN_008c8686 at 008c8686

void __fastcall FUN_008c8686(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x1ad];
  *param_1 = &PTR_FUN_0044df38;
  if (iVar1 != 0) {
    Ordinal_5251(iVar1);
    param_1[0x1ad] = 0;
  }
  FUN_008c8277();
  return;
}

