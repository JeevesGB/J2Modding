// FUN_00586760 at 00586760

void FUN_00586760(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined8 *puVar4;
  
  in_EAX[1] = *in_EAX;
  FUN_00587b60(param_1[1] - *param_1 >> 4);
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != (undefined8 *)param_1[1]) {
    do {
      iVar1 = in_EAX[2];
      if (in_EAX[1] == iVar1 * 0x10 + *in_EAX) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_00587b60(uVar3);
      }
      puVar2 = (undefined8 *)in_EAX[1];
      in_EAX[1] = (int)(puVar2 + 2);
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = *puVar4;
        puVar2[1] = puVar4[1];
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != (undefined8 *)param_1[1]);
  }
  return;
}

