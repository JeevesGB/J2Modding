// FUN_004f435b at 004f435b

void FUN_004f435b(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = DAT_007992b8;
  FUN_004c2072();
  FUN_004f42d0(piVar2);
  uVar1 = DAT_00768d98;
  iVar3 = 0;
  DAT_00768d98 = 1;
  if (0 < *piVar2) {
    piVar4 = piVar2 + 4;
    do {
      if (piVar4[2] != 0) {
        FUN_004fdf94((int *)*piVar4,0);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x1e;
    } while (iVar3 < *piVar2);
  }
  FUN_004c2089();
  DAT_00768d98 = uVar1;
  return;
}

