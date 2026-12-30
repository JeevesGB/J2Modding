// FUN_00401a39 at 00401a39

void FUN_00401a39(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int unaff_EDI;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_007a08e8;
  iVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x370) + 0x8c +
                  (uint)(*(int *)(*(int *)(unaff_EDI + 0x170) + 0xc) !=
                        *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28)) * 4);
  *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x18) + 0x38) =
       *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0xa8);
  if (*(int *)(*(int *)(unaff_EDI + 0x170) + 0xc) == 0) {
    (**(code **)(**(int **)(iVar5 + 0x18) + 4))("DRIVERKEYS",*(int *)(unaff_EDI + 0x170),0);
    iVar5 = DAT_007a08e8;
  }
  (**(code **)(**(int **)(iVar5 + 0x18) + 4))
            ((&PTR_s_TRIGGERS_A_0077869c)[iVar4],*(undefined4 *)(unaff_EDI + 0x170),0);
  iVar4 = (int)&PTR_DAT_007786c0 - unaff_EDI;
  puVar3 = (uint *)(unaff_EDI + 0x4c);
  iVar5 = 0x10;
  do {
    uVar1 = FUN_00595360(*(char **)(iVar4 + (int)puVar3));
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar3 = (uint *)(unaff_EDI + 0x11c);
  uVar1 = 0x18;
  do {
    uVar2 = FUN_005953f0(*(char **)((int)&PTR_s_AXIS1_X_007787c8 + uVar1));
    uVar1 = uVar1 + 4;
    *puVar3 = uVar2;
    puVar3 = puVar3 + 1;
  } while (uVar1 < 0x31);
  return;
}

