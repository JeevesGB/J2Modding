// FUN_0056cd70 at 0056cd70

void FUN_0056cd70(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *puVar4;
  
  in_EAX[1] = *in_EAX;
  FUN_005ceab0((int)DAT_007b5a78 - (int)DAT_007b5a74 >> 2);
  puVar4 = DAT_007b5a74;
  if (DAT_007b5a74 != DAT_007b5a78) {
    do {
      iVar1 = in_EAX[2];
      if (in_EAX[1] == *in_EAX + iVar1 * 4) {
        uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
        if (iVar1 == 0) {
          uVar3 = 1;
        }
        FUN_005ceab0(uVar3);
      }
      puVar2 = (undefined4 *)in_EAX[1];
      in_EAX[1] = (int)(puVar2 + 1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar4;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != DAT_007b5a78);
  }
  return;
}

