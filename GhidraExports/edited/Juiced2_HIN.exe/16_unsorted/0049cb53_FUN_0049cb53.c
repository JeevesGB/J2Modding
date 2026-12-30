// FUN_0049cb53 at 0049cb53

void __fastcall FUN_0049cb53(int param_1)

{
  undefined4 *in_EAX;
  
  *(undefined4 *)(param_1 + 0x38) = *in_EAX;
  *(undefined4 *)(param_1 + 0x48) = in_EAX[1];
  *(undefined4 *)(param_1 + 0x58) = in_EAX[2];
  FUN_005b64f0();
  return;
}

