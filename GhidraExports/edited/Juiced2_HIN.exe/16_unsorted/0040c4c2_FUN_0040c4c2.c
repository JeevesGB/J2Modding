// FUN_0040c4c2 at 0040c4c2

void __fastcall FUN_0040c4c2(uint *param_1)

{
  char *in_EAX;
  int iVar1;
  int extraout_EDX;
  
  if (*param_1 < param_1[1]) {
    param_1[1] = param_1[1] - 2;
  }
  iVar1 = FUN_00570020(in_EAX);
  FUN_0040c864(iVar1 + 1 + ((int)(param_1[1] - extraout_EDX) >> 1));
  for (; *in_EAX != '\0'; in_EAX = in_EAX + 1) {
    FUN_0040c824((short)*in_EAX);
  }
  FUN_0040c824(0);
  return;
}

