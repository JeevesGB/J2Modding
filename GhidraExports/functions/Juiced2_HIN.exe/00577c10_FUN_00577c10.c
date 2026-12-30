// FUN_00577c10 at 00577c10

void FUN_00577c10(void)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0079aa91;
  do {
    iVar2 = 0;
    do {
      puVar1[-1] = (char)((int)(iVar2 + (iVar2 >> 0x1f & 0x7fU)) >> 7) + -0x80;
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = iVar2 + 0x100;
      puVar1 = puVar1 + 3;
    } while (iVar2 < 0x8000);
  } while ((int)puVar1 < 0x79c111);
  return;
}

