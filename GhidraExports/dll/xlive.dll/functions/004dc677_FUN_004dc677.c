// FUN_004dc677 at 004dc677

void __fastcall FUN_004dc677(int *param_1)

{
  int iVar1;
  
  if (param_1[2] != 0) {
    mixerClose((HMIXER)param_1[1]);
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (*param_1 != 0) {
    FUN_005431b5(*param_1);
    *param_1 = 0;
  }
  iVar1 = param_1[0x2b];
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    param_1[0x2b] = 0;
  }
  return;
}

