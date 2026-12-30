// FUN_00543570 at 00543570

void __fastcall FUN_00543570(int param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  iVar1 = *(int *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x40) = *in_EAX;
  *(undefined4 *)(param_1 + 0x44) = in_EAX[1];
  *(undefined4 *)(param_1 + 0x48) = in_EAX[2];
  *(undefined4 *)(iVar1 + 0x38) = *in_EAX;
  *(undefined4 *)(iVar1 + 0x48) = in_EAX[1];
  *(undefined4 *)(iVar1 + 0x58) = in_EAX[2];
  FUN_005b64f0();
  return;
}

