// FUN_0052024e at 0052024e

void FUN_0052024e(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  
  FUN_0045eb9e((undefined4 *)(unaff_ESI + 0xa4));
  puVar1 = (undefined4 *)(unaff_ESI + 4);
  iVar2 = 10;
  do {
    puVar1[1] = *puVar1;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

