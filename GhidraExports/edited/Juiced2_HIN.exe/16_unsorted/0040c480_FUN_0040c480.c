// FUN_0040c480 at 0040c480

void __fastcall FUN_0040c480(undefined4 *param_1)

{
  short *in_EAX;
  int iVar1;
  
  param_1[1] = *param_1;
  iVar1 = FUN_00570040(in_EAX);
  FUN_0040c864(iVar1 + 1);
  for (; (in_EAX != (short *)0x0 && (*in_EAX != 0)); in_EAX = in_EAX + 1) {
    FUN_0040c824(*in_EAX);
  }
  FUN_0040c824(0);
  return;
}

