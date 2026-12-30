// FUN_00626fb0 at 00626fb0

void FUN_00626fb0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x20 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_006271e0(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    puVar2[2] = unaff_EDI[2];
    puVar2[3] = unaff_EDI[3];
    puVar2[4] = unaff_EDI[4];
    puVar2[5] = unaff_EDI[5];
    puVar2[6] = unaff_EDI[6];
    puVar2[7] = unaff_EDI[7];
  }
  return;
}

