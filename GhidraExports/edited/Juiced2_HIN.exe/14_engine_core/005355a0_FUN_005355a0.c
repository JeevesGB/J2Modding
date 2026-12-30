// FUN_005355a0 at 005355a0

void FUN_005355a0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *puVar4;
  
  in_EAX[1] = *in_EAX;
  FUN_00535610(param_1[1] - *param_1 >> 3);
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)param_1[1]) {
    do {
      iVar1 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar1 * 8) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_00535610(uVar3);
      }
      puVar2 = (undefined4 *)in_EAX[1];
      in_EAX[1] = (int)(puVar2 + 2);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar4;
        puVar2[1] = puVar4[1];
      }
      puVar4 = puVar4 + 2;
    } while (puVar4 != (undefined4 *)param_1[1]);
  }
  return;
}

