// FUN_00660200 at 00660200

void __fastcall FUN_00660200(int param_1)

{
  int iVar1;
  undefined8 *in_EAX;
  
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined8 *)(iVar1 + 0x2c) = *in_EAX;
  *(undefined8 *)(iVar1 + 0x34) = in_EAX[1];
  *(undefined8 *)(iVar1 + 0x3c) = in_EAX[2];
  *(undefined8 *)(iVar1 + 0x44) = in_EAX[3];
  *(undefined8 *)(iVar1 + 0x4c) = in_EAX[4];
  *(undefined8 *)(iVar1 + 0x54) = in_EAX[5];
  FUN_005b64f0();
  return;
}

