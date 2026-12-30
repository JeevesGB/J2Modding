// FUN_00534820 at 00534820

void FUN_00534820(void)

{
  int iVar1;
  undefined8 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined8 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x28) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_00534a40(uVar3);
  }
  puVar2 = (undefined8 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 5);
  if (puVar2 != (undefined8 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    puVar2[2] = unaff_EDI[2];
    puVar2[3] = unaff_EDI[3];
    puVar2[4] = unaff_EDI[4];
  }
  return;
}

