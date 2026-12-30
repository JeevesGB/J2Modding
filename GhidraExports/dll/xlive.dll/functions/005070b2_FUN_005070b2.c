// FUN_005070b2 at 005070b2

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005070b2(void)

{
  int *piVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  int in_GS_OFFSET;
  undefined6 uVar3;
  
  uVar3 = FUN_00451e69();
  iVar2 = *(int *)(CONCAT31((int3)((uint6)uVar3 >> 8),(byte)uVar3 ^ (byte)((uint6)uVar3 >> 0x28)) +
                  -0x4ffffe01) * 8;
  *unaff_EDI = *unaff_ESI;
  out((short)((uint6)uVar3 >> 0x20),_DAT_e0fff4ad);
  piVar1 = (int *)((int)unaff_EDI + in_GS_OFFSET + -0x6c);
  *piVar1 = *piVar1 + *(int *)(_DAT_e0fff4ad + -1) +
            (uint)CARRY1((byte)_DAT_e0fff4ad,(byte)_DAT_e0fff4ad);
  *(undefined4 *)(iVar2 + -4) = unaff_EBP;
  *(undefined4 *)(extraout_ECX + 8) = **(undefined4 **)(iVar2 + 4);
  *(int *)(iVar2 + -8) = extraout_ECX + 0xc;
  *(wchar_t **)(iVar2 + -0xc) = L"PopupControl";
  *(undefined4 *)(iVar2 + -0x10) = *(undefined4 *)(extraout_ECX + 4);
  *(undefined4 *)(iVar2 + -0x14) = 0x5070f2;
  FUN_00939082();
  return;
}

