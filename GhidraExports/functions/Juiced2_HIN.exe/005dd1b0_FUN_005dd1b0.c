// FUN_005dd1b0 at 005dd1b0

void FUN_005dd1b0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *unaff_ESI;
  
  uVar2 = 0;
  if (unaff_ESI[1] != 0) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(*unaff_ESI + iVar3);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
        *(undefined1 *)(puVar1 + 1) = 0xff;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[5] = 0;
        puVar1[6] = 4;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (uVar2 < (uint)unaff_ESI[1]);
  }
  return;
}

