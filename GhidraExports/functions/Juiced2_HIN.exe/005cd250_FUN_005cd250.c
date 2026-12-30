// FUN_005cd250 at 005cd250

void FUN_005cd250(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x30 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ce760(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    puVar2[2] = unaff_EDI[2];
    puVar2[4] = unaff_EDI[4];
    puVar2[5] = unaff_EDI[5];
    puVar2[6] = unaff_EDI[6];
    puVar2[8] = unaff_EDI[8];
    puVar2[9] = unaff_EDI[9];
    puVar2[10] = unaff_EDI[10];
  }
  return;
}

