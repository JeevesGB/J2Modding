// FUN_0040c824 at 0040c824

void FUN_0040c824(undefined2 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 2) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0040c864(uVar3);
  }
  puVar2 = (undefined2 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = param_1;
  }
  return;
}

