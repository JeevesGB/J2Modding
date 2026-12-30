// FUN_004cb447 at 004cb447

void * FUN_004cb447(void *param_1)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0042a38b(param_1,in_EAX);
  *(undefined4 *)((int)param_1 + 0x10) = in_EAX[4];
  *(undefined4 *)((int)param_1 + 0x14) = in_EAX[5];
  *(undefined4 *)((int)param_1 + 0x18) = in_EAX[6];
  *(undefined4 *)((int)param_1 + 0x1c) = in_EAX[7];
  *(undefined4 *)((int)param_1 + 0x20) = in_EAX[8];
  *(undefined4 *)((int)param_1 + 0x24) = in_EAX[9];
  *(undefined4 *)((int)param_1 + 0x28) = in_EAX[10];
  puVar2 = in_EAX + 0xb;
  puVar3 = (undefined4 *)((int)param_1 + 0x2c);
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}

