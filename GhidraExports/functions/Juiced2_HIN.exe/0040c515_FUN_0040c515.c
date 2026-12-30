// FUN_0040c515 at 0040c515

void __fastcall FUN_0040c515(uint *param_1)

{
  short sVar1;
  short *in_EAX;
  int iVar2;
  int extraout_EDX;
  
  if (*param_1 < param_1[1]) {
    param_1[1] = param_1[1] - 2;
  }
  iVar2 = FUN_00570040(in_EAX);
  FUN_0040c864(iVar2 + 1 + ((int)(param_1[1] - extraout_EDX) >> 1));
  sVar1 = *in_EAX;
  while (sVar1 != 0) {
    FUN_0040c824(sVar1);
    in_EAX = in_EAX + 1;
    sVar1 = *in_EAX;
  }
  FUN_0040c824(0);
  return;
}

