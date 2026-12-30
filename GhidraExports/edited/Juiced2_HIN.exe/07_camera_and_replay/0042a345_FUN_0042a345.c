// FUN_0042a345 at 0042a345

void FUN_0042a345(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_EAX;
  uint uVar3;
  undefined4 *unaff_EDI;
  
  iVar1 = in_EAX[2];
  if (in_EAX[1] == iVar1 * 0x10 + *in_EAX) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0042a2a1(uVar3);
  }
  puVar2 = (undefined4 *)in_EAX[1];
  in_EAX[1] = (int)(puVar2 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *unaff_EDI;
    puVar2[1] = unaff_EDI[1];
    puVar2[2] = unaff_EDI[2];
  }
  return;
}

