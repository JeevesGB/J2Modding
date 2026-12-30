// FUN_00427c97 at 00427c97

void FUN_00427c97(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  int iVar4;
  
  in_EAX[1] = *in_EAX;
  iVar4 = 0;
  do {
    iVar1 = in_EAX[2];
    if (in_EAX[1] == *in_EAX + iVar1 * 8) {
      uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      FUN_004ff911(uVar3);
    }
    puVar2 = (undefined4 *)in_EAX[1];
    in_EAX[1] = (int)(puVar2 + 2);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = iVar4;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 5);
  return;
}

