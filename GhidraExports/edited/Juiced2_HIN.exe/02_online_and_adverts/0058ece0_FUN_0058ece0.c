// FUN_0058ece0 at 0058ece0

undefined4 __fastcall FUN_0058ece0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  
  iVar3 = *(int *)(param_1 + 0x16c);
  if (*(int *)(iVar3 + 0x8c) != 6) {
    return 0;
  }
  if (*(int *)(iVar3 + 0xe4) != 0) {
    *(undefined4 *)(iVar3 + 0x8c) = 0;
    return 1;
  }
  *(undefined4 *)(iVar3 + 0x8c) = 7;
  iVar3 = *(int *)(param_1 + 0x16c);
  DVar4 = GetTickCount();
  *(DWORD *)(iVar3 + 0x98) = DVar4;
  puVar1 = (uint *)(iVar3 + 0x98);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + *(uint *)(iVar3 + 0x90);
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  *(int *)(iVar3 + 0x9c) =
       *(int *)(iVar3 + 0x9c) + *(int *)(iVar3 + 0x94) + (uint)CARRY4(uVar2,*(uint *)(iVar3 + 0x90))
  ;
  return 1;
}

