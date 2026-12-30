// FUN_00587890 at 00587890

void __fastcall FUN_00587890(undefined4 param_1,undefined8 *param_2)

{
  undefined8 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  
  *in_EAX = *param_2;
  in_EAX[1] = param_2[1];
  in_EAX[2] = param_2[2];
  if (in_EAX + 3 != (undefined8 *)0x0) {
    *(undefined4 *)((int)in_EAX + 0x5c) = 0;
    *(undefined4 *)((int)in_EAX + 0x54) = 0;
    *(undefined2 *)(in_EAX + 0xc) = 0;
  }
  puVar3 = param_2 + 3;
  puVar5 = in_EAX + 3;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
    puVar5 = (undefined8 *)((int)puVar5 + 4);
  }
  if ((undefined4 *)((int)in_EAX + 0x7c) != (undefined4 *)0x0) {
    *(undefined4 *)(in_EAX + 0x18) = 0;
    *(undefined4 *)(in_EAX + 0x17) = 0;
    *(undefined2 *)((int)in_EAX + 0xc4) = 0;
  }
  puVar2 = (undefined4 *)((int)param_2 + 0x7c);
  puVar4 = (undefined4 *)((int)in_EAX + 0x7c);
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(in_EAX + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)((int)in_EAX + 0xe4) = *(undefined4 *)((int)param_2 + 0xe4);
  puVar3 = param_2 + 0x1d;
  puVar5 = in_EAX + 0x1d;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)puVar5 = *(undefined4 *)puVar3;
    puVar3 = (undefined8 *)((int)puVar3 + 4);
    puVar5 = (undefined8 *)((int)puVar5 + 4);
  }
  return;
}

