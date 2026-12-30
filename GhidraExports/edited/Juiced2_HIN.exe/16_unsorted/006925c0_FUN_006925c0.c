// FUN_006925c0 at 006925c0

void FUN_006925c0(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *in_EAX;
  uint uVar4;
  undefined4 *unaff_EDI;
  
  iVar2 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar2 * 6) {
    uVar4 = ((uint)(iVar2 * 3) >> 1) + 1;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    FUN_006940e0(uVar4);
  }
  puVar3 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)puVar3 + 6;
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(unaff_EDI + 1);
    *puVar3 = *unaff_EDI;
    *(undefined2 *)(puVar3 + 1) = uVar1;
  }
  return;
}

