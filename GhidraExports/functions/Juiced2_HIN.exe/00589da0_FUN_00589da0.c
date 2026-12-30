// FUN_00589da0 at 00589da0

void __fastcall FUN_00589da0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  
  uVar2 = *param_1;
  *(undefined8 *)(in_EAX + 2) = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)(in_EAX + 4) = *(undefined8 *)(param_1 + 8);
  uVar1 = *(undefined8 *)(param_1 + 10);
  *in_EAX = uVar2;
  uVar2 = param_1[1];
  *(undefined8 *)(in_EAX + 6) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0xc);
  in_EAX[1] = uVar2;
  uVar2 = param_1[0xe];
  *(undefined8 *)(in_EAX + 8) = uVar1;
  *(undefined8 *)(in_EAX + 0xb) = *(undefined8 *)(param_1 + 2);
  uVar1 = *(undefined8 *)(param_1 + 4);
  in_EAX[10] = uVar2;
  *(undefined8 *)(in_EAX + 0xd) = uVar1;
  return;
}

