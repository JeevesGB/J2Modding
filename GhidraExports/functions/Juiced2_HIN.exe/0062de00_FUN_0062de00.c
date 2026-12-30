// FUN_0062de00 at 0062de00

void FUN_0062de00(int *param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  
  uVar4 = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_005a6ee0(param_1[1] - *param_1 >> 3);
  if (in_EAX[2] != 0) {
    do {
      iVar1 = uVar4 * 8;
      puVar3 = (undefined4 *)(*in_EAX + iVar1);
      if (puVar3 != (undefined4 *)0x0) {
        iVar2 = *param_1;
        *puVar3 = *(undefined4 *)(iVar2 + iVar1);
        puVar3[1] = *(undefined4 *)(iVar2 + 4 + iVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)in_EAX[2]);
    in_EAX[1] = *in_EAX + in_EAX[2] * 8;
  }
  return;
}

