// FUN_00444caf at 00444caf

void __fastcall FUN_00444caf(undefined4 *param_1)

{
  byte *in_EAX;
  int iVar1;
  
  param_1[1] = *param_1;
  iVar1 = FUN_00570020((char *)in_EAX);
  FUN_0040c864(iVar1 + 1);
  for (; (in_EAX != (byte *)0x0 && (*in_EAX != 0)); in_EAX = in_EAX + 1) {
    FUN_0040c824((ushort)*in_EAX);
  }
  FUN_0040c824(0);
  return;
}

