// FUN_0057ec10 at 0057ec10

void __fastcall FUN_0057ec10(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_2;
  puVar3 = in_EAX;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  in_EAX[0x19] = param_2[0x19];
  in_EAX[0x1a] = param_2[0x1a];
  in_EAX[0x1b] = param_2[0x1b];
  *(undefined8 *)(in_EAX + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(in_EAX + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
  *(undefined8 *)(in_EAX + 0x20) = *(undefined8 *)(param_2 + 0x20);
  in_EAX[0x22] = param_2[0x22];
  in_EAX[0x23] = param_2[0x23];
  in_EAX[0x24] = param_2[0x24];
  return;
}

