// FUN_00589e80 at 00589e80

void FUN_00589e80(undefined4 *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  uint local_4;
  
  local_38 = *(undefined8 *)(in_EAX + 2);
  local_30 = *(undefined8 *)(in_EAX + 4);
  local_28 = *(undefined8 *)(in_EAX + 6);
  local_40[0] = *in_EAX;
  local_40[1] = in_EAX[1];
  local_20 = *(undefined8 *)(in_EAX + 8);
  local_18 = *(undefined8 *)(in_EAX + 10);
  local_8 = in_EAX[0xe];
  local_10 = *(undefined8 *)(in_EAX + 0xc);
  local_4 = (uint)*(ushort *)(in_EAX + 0x12);
  puVar2 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}

