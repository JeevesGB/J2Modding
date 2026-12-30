// FUN_00587920 at 00587920

void FUN_00587920(int *param_1)

{
  int iVar1;
  int *in_EAX;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_00587b60(param_1[1] - *param_1 >> 4);
  if (in_EAX[2] != 0) {
    iVar3 = 0;
    do {
      puVar2 = (undefined8 *)(*in_EAX + iVar3);
      if (puVar2 != (undefined8 *)0x0) {
        iVar1 = *param_1;
        *puVar2 = *(undefined8 *)(iVar1 + iVar3);
        puVar2[1] = *(undefined8 *)(iVar1 + iVar3 + 8);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x10;
    } while (uVar4 < (uint)in_EAX[2]);
    in_EAX[1] = in_EAX[2] * 0x10 + *in_EAX;
  }
  return;
}

