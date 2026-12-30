// FUN_0040c7e6 at 0040c7e6

void __fastcall FUN_0040c7e6(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = in_EAX;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_EAX[8] = param_2[8];
  in_EAX[9] = param_2[9];
  in_EAX[10] = param_2[10];
  in_EAX[0xc] = param_2[0xc];
  in_EAX[0xd] = param_2[0xd];
  in_EAX[0xe] = param_2[0xe];
  in_EAX[0x10] = param_2[0x10];
  in_EAX[0x11] = param_2[0x11];
  return;
}

