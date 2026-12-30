// FUN_0040c3eb at 0040c3eb

undefined4 * __fastcall FUN_0040c3eb(undefined4 *param_1)

{
  char *in_EAX;
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  if (in_EAX != (char *)0x0) {
    iVar1 = FUN_00570020(in_EAX);
    FUN_0040c864(iVar1 + 1);
    do {
      if (*in_EAX == '\0') break;
      FUN_0040c824((short)*in_EAX);
      in_EAX = in_EAX + 1;
    } while (in_EAX != (char *)0x0);
    FUN_0040c824(0);
  }
  return param_1;
}

