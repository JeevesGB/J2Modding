// FUN_005701f0 at 005701f0

void __fastcall FUN_005701f0(short *param_1,short *param_2,int param_3)

{
  short sVar1;
  
  sVar1 = *param_2;
  for (; (sVar1 != 0 && (param_3 != 0)); param_3 = param_3 + -1) {
    param_2 = param_2 + 1;
    *param_1 = sVar1;
    sVar1 = *param_2;
    param_1 = param_1 + 1;
  }
  *param_1 = 0;
  return;
}

