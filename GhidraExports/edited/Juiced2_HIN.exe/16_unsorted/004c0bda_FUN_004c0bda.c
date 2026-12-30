// FUN_004c0bda at 004c0bda

void FUN_004c0bda(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 5 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_004c1abc(in_EAX,uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)puVar2 + 5;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 1);
  }
  return;
}

