// FUN_00591520 at 00591520

void __fastcall FUN_00591520(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  
  puVar1 = in_EAX + 1;
  *in_EAX = jet::Network::User::vftable;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    in_EAX[2] = 0;
  }
  in_EAX[0x11] = *(undefined4 *)(param_2 + 0x44);
  *puVar1 = *(undefined4 *)(param_2 + 4);
  in_EAX[2] = *(undefined4 *)(param_2 + 8);
  return;
}

