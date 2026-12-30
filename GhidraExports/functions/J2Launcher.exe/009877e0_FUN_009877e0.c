// FUN_009877e0 at 009877e0

void __fastcall FUN_009877e0(int *param_1)

{
  code *pcVar1;
  
  if (param_1[2] != 0) {
    (*DAT_00cc75e6)(param_1[2]);
  }
  pcVar1 = DAT_00cc74aa;
  if (param_1[1] != 0) {
    (*DAT_00cc74aa)(param_1[1]);
  }
  if (*param_1 != -1) {
    (*pcVar1)(*param_1);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = -1;
  return;
}

