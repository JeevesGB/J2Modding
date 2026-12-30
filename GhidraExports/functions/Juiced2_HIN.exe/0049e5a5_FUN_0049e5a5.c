// FUN_0049e5a5 at 0049e5a5

void __fastcall FUN_0049e5a5(undefined4 *param_1)

{
  int iVar1;
  int *in_EAX;
  
  *(undefined4 *)(*in_EAX + 0x2c) = 0x23;
  iVar1 = *in_EAX;
  *(undefined4 *)(iVar1 + 0xbc) = *param_1;
  *(undefined4 *)(iVar1 + 0xc0) = param_1[1];
  *(undefined4 *)(iVar1 + 0xc4) = param_1[2];
  *(undefined4 *)(iVar1 + 0x30) = param_1[3];
  *(undefined4 *)(iVar1 + 0x34) = param_1[4];
  *(undefined4 *)(iVar1 + 0x3c) = param_1[5];
  *(undefined4 *)(iVar1 + 0x68) = param_1[6];
  *(undefined4 *)(iVar1 + 0x60) = param_1[7];
  *(undefined4 *)(iVar1 + 100) = param_1[8];
  *(undefined4 *)(iVar1 + 0x5c) = param_1[9];
  return;
}

