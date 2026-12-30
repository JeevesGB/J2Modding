// FUN_0060b7a0 at 0060b7a0

void __fastcall FUN_0060b7a0(undefined4 param_1,undefined8 *param_2)

{
  undefined8 *in_EAX;
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  *in_EAX = *param_2;
  in_EAX[1] = param_2[1];
  in_EAX[2] = param_2[2];
  in_EAX[3] = param_2[3];
  in_EAX[4] = param_2[4];
  in_EAX[5] = param_2[5];
  in_EAX[6] = param_2[6];
  in_EAX[7] = param_2[7];
  in_EAX[8] = param_2[8];
  in_EAX[9] = param_2[9];
  in_EAX[10] = param_2[10];
  in_EAX[0xb] = param_2[0xb];
  puVar2 = param_2 + 0xc;
  puVar3 = in_EAX + 0xc;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)puVar3 = *(undefined4 *)puVar2;
    puVar2 = (undefined8 *)((int)puVar2 + 4);
    puVar3 = (undefined8 *)((int)puVar3 + 4);
  }
  *(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)in_EAX + 0xa4) = *(undefined4 *)((int)param_2 + 0xa4);
  *(undefined4 *)(in_EAX + 0x15) = *(undefined4 *)(param_2 + 0x15);
  *(undefined4 *)((int)in_EAX + 0xac) = *(undefined4 *)((int)param_2 + 0xac);
  return;
}

