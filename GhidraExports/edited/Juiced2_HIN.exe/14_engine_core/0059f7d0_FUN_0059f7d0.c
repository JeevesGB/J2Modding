// FUN_0059f7d0 at 0059f7d0

void FUN_0059f7d0(undefined2 *param_1)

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
    FUN_0059f820(uVar3);
  }
  puVar2 = (undefined2 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = *param_1;
  }
  return;
}

