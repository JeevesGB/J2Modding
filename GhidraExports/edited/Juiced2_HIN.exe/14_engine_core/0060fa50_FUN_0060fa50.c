// FUN_0060fa50 at 0060fa50

void FUN_0060fa50(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *in_EAX;
  uint uVar4;
  undefined4 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 8) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_005a6ee0(uVar4);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 2);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = unaff_EDI[1];
    *puVar2 = *unaff_EDI;
    puVar2[1] = uVar3;
  }
  return;
}

