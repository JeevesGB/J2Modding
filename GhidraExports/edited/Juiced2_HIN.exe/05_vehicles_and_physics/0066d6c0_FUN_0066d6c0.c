// FUN_0066d6c0 at 0066d6c0

void FUN_0066d6c0(void)

{
  int iVar1;
  undefined8 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined8 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x1c) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0066ed40(uVar3);
  }
  puVar2 = (undefined8 *)in_EAX[1];
  in_EAX[1] = (int)puVar2 + 0x1c;
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    puVar2[2] = unaff_EDI[2];
    *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(unaff_EDI + 3);
  }
  return;
}

