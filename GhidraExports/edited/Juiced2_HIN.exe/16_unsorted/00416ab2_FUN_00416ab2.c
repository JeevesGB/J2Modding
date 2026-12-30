// FUN_00416ab2 at 00416ab2

void FUN_00416ab2(void)

{
  int in_EAX;
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = DAT_007a08f8 * 0x2ac;
  puVar2 = &DAT_007a1740 + iVar1;
  DAT_007a08f8 = DAT_007a08f8 + 1;
  iVar4 = in_EAX - (int)puVar2;
  iVar3 = 0x100;
  do {
    *puVar2 = puVar2[iVar4];
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(&DAT_007a1840 + iVar1) = *(undefined4 *)(in_EAX + 0x100);
  *(undefined4 *)(&DAT_007a1844 + iVar1) = *(undefined4 *)(in_EAX + 0x104);
  puVar2 = &DAT_007a1848 + iVar1;
  iVar1 = 5;
  do {
    FUN_00416b18((undefined4 *)(puVar2 + iVar4));
    puVar2 = puVar2 + 0x54;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

