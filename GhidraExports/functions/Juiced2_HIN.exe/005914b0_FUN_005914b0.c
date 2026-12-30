// FUN_005914b0 at 005914b0

void __fastcall FUN_005914b0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  
  puVar1 = in_EAX + 1;
  *in_EAX = jet::Network::User::vftable;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    in_EAX[2] = 0;
  }
  in_EAX[0x11] = 0xffffffff;
  if (param_2 == (undefined4 *)0x0) {
    *puVar1 = 0;
    in_EAX[2] = 0;
    return;
  }
  *puVar1 = *param_2;
  in_EAX[2] = param_2[1];
  return;
}

