// FUN_00697cf0 at 00697cf0

void FUN_00697cf0(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int *in_EAX;
  uint uVar4;
  undefined8 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x14) {
    uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    FUN_00697d50(uVar4);
  }
  puVar2 = (undefined8 *)in_EAX[1];
  in_EAX[1] = (int)puVar2 + 0x14;
  if (puVar2 != (undefined8 *)0x0) {
    uVar3 = *(undefined4 *)(unaff_EDI + 2);
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    *(undefined4 *)(puVar2 + 2) = uVar3;
  }
  return;
}

