// FUN_0042a629 at 0042a629

void FUN_0042a629(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[2];
  if (unaff_ESI[1] == iVar1 * 0x10 + *unaff_ESI) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0042aa8a(uVar3);
  }
  puVar2 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar2 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0040c924(puVar2);
  }
  return;
}

