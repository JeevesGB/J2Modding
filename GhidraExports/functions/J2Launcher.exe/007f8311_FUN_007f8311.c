// FUN_007f8311 at 007f8311

void __fastcall FUN_007f8311(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  pcVar1 = DAT_00cc74aa;
  *param_1 = &PTR_FUN_00c9029c;
  (*pcVar1)(param_1[1]);
  (*pcVar1)(param_1[9]);
  (*pcVar1)(param_1[10]);
  param_1 = param_1 + 2;
  iVar2 = 4;
  do {
    (*pcVar1)(*param_1);
    param_1 = param_1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

