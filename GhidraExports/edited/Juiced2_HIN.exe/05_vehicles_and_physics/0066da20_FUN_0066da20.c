// FUN_0066da20 at 0066da20

void FUN_0066da20(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == *in_EAX + iVar1 * 0x24) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0066f140(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 9);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    puVar2[2] = unaff_EDI[2];
    puVar2[4] = unaff_EDI[4];
    puVar2[5] = unaff_EDI[5];
    puVar2[6] = unaff_EDI[6];
    puVar2[8] = unaff_EDI[8];
  }
  return;
}

