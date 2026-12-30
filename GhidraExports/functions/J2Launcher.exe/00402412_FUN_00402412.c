// FUN_00402412 at 00402412

void __fastcall FUN_00402412(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&PTR_DAT_0040d490 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

