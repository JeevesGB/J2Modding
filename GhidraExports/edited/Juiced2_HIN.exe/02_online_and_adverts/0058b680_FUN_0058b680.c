// FUN_0058b680 at 0058b680

void __fastcall FUN_0058b680(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  int unaff_ESI;
  
  iVar3 = *(int *)(unaff_ESI + 0x84);
  if (((*(int *)(iVar3 + 0x470) != 4) || (*(int *)(iVar3 + 0x34) != 0)) ||
     (*(short *)(iVar3 + 0x38) != *(short *)(iVar3 + 0xa4))) {
    *(undefined4 *)(unaff_ESI + 0x78) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(unaff_ESI + 0x7c) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(unaff_ESI + 0x8c) = 1;
    DVar4 = GetTickCount();
    *(DWORD *)(unaff_ESI + 0x98) = DVar4;
    puVar1 = (uint *)(unaff_ESI + 0x98);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)(unaff_ESI + 0x90);
    *(undefined4 *)(unaff_ESI + 0x9c) = 0;
    *(int *)(unaff_ESI + 0x9c) =
         *(int *)(unaff_ESI + 0x9c) + *(int *)(unaff_ESI + 0x94) +
         (uint)CARRY4(uVar2,*(uint *)(unaff_ESI + 0x90));
  }
  return;
}

