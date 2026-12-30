// FUN_00645aa0 at 00645aa0

void FUN_00645aa0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x14) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00646270(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 5);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0040c924(puVar2);
    puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  }
  return;
}

