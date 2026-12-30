// FUN_00534ef0 at 00534ef0

void FUN_00534ef0(int *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined8 *puVar4;
  
  in_EAX[1] = *in_EAX;
  FUN_005935f0((param_1[1] - *param_1) / 0xc);
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != (undefined8 *)param_1[1]) {
    do {
      iVar1 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar1 * 0xc) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_005935f0(uVar3);
      }
      puVar2 = (undefined8 *)in_EAX[1];
      in_EAX[1] = (int)puVar2 + 0xc;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = *puVar4;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
      }
      puVar4 = (undefined8 *)((int)puVar4 + 0xc);
    } while (puVar4 != (undefined8 *)param_1[1]);
  }
  return;
}

