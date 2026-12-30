// FUN_005a7d90 at 005a7d90

void __fastcall FUN_005a7d90(undefined4 param_1,short *param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  in_EAX[1] = 0x4001;
  *in_EAX = jet::Math::public_interface::ITelemetry::vftable;
  in_EAX[0x13] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x14] = 0;
  in_EAX[0x18] = 0;
  iVar3 = 0x20;
  puVar1 = in_EAX + 2;
  if (*param_2 != 0) {
    iVar2 = (int)param_2 - (int)puVar1;
    do {
      if (iVar3 == 0) break;
      *(undefined2 *)puVar1 = *(undefined2 *)(iVar2 + (int)puVar1);
      puVar1 = (undefined4 *)((int)puVar1 + 2);
      iVar3 = iVar3 + -1;
    } while (*(short *)(iVar2 + (int)puVar1) != 0);
  }
  *(undefined2 *)puVar1 = 0;
  *(undefined2 *)((int)in_EAX + 0x46) = 0;
  in_EAX[0x17] = 0;
  in_EAX[0x16] = 200;
  in_EAX[0x18] = 0;
  in_EAX[0x19] = 0x3f000000;
  in_EAX[0x1d] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x1b] = 0;
  in_EAX[0x1c] = 1;
  return;
}

