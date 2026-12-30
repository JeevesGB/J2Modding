// FUN_009a169d at 009a169d

void __fastcall FUN_009a169d(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)&DAT_00460fa8 - (int)param_1;
  iVar2 = 0x48;
  do {
    *param_1 = param_1[iVar1];
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

