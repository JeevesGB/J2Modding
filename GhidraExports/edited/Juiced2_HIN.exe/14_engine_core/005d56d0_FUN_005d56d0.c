// FUN_005d56d0 at 005d56d0

void FUN_005d56d0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *unaff_EDI;
  
  uVar2 = 0;
  if (unaff_EDI[1] != 0) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(*unaff_EDI + iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        puVar1[9] = 0;
        puVar1[10] = 2;
        puVar1[0xb] = 0;
        puVar1[0xc] = 0;
        puVar1[0xe] = 1;
        puVar1[0x10] = 0;
        puVar1[0xf] = 0;
        puVar1[0x11] = 0;
        puVar1[0x22] = 0;
        puVar1[0x23] = 0;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x90;
    } while (uVar2 < (uint)unaff_EDI[1]);
  }
  return;
}

