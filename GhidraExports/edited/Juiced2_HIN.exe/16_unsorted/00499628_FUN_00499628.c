// FUN_00499628 at 00499628

void __fastcall FUN_00499628(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *in_EAX = *param_2;
  in_EAX[1] = param_2[1];
  in_EAX[2] = param_2[2];
  in_EAX[4] = param_2[4];
  in_EAX[5] = param_2[5];
  in_EAX[6] = param_2[6];
  in_EAX[8] = param_2[8];
  in_EAX[9] = param_2[9];
  in_EAX[10] = param_2[10];
  *(undefined2 *)(in_EAX + 0xc) = *(undefined2 *)(param_2 + 0xc);
  in_EAX[0xd] = param_2[0xd];
  puVar2 = param_2 + 0xe;
  puVar3 = in_EAX + 0xe;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = param_2 + 0x16;
  puVar3 = in_EAX + 0x16;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

