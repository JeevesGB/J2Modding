// thunk_FUN_00797139 at 00797125

void thunk_FUN_00797139(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_00a2fe78 == (code *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00cc754e)(s_NTDLL_dll_00c882e4);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00cc74e6)(s_NTDLL_dll_00c882e4,s_NtQuerySystemInformation_00c882f8);
      DAT_00a2fe78 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar2);
    }
  }
  if (DAT_00a2fe78 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007971d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00a2fe78)();
    return;
  }
  return;
}

