// FUN_00691d50 at 00691d50

void FUN_00691d50(void)

{
  int iVar1;
  undefined8 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined8 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0xc) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005935f0(uVar3);
  }
  puVar2 = (undefined8 *)in_EAX[1];
  in_EAX[1] = (int)puVar2 + 0xc;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = *unaff_EDI;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(unaff_EDI + 1);
  }
  return;
}

