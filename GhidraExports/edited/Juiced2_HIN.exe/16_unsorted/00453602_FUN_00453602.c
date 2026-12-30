// FUN_00453602 at 00453602

void FUN_00453602(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00453bf8(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
  }
  return;
}

