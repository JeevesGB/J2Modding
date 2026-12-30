// FUN_00586870 at 00586870

void FUN_00586870(void)

{
  int iVar1;
  undefined8 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined8 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x10 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00587b60(uVar3);
  }
  puVar2 = (undefined8 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 2);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
  }
  return;
}

