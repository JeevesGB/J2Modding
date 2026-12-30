// FUN_00402454 at 00402454

void __fastcall FUN_00402454(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&PTR_DAT_0040d528 - (int)param_1;
  iVar2 = 0x28;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

