// FUN_005827a0 at 005827a0

void FUN_005827a0(void)

{
  uint *puVar1;
  uint uVar2;
  DWORD DVar3;
  int unaff_ESI;
  undefined8 local_18;
  undefined4 uStack_4;
  
  if (*(int *)(unaff_ESI + 0x8fc) == 0) {
    local_18 = FUN_006bc496();
    if (local_18 == 0) {
      local_18 = 1;
    }
    DVar3 = GetTickCount();
    *(ulonglong *)(unaff_ESI + 0x8c8) = local_18;
    *(ulonglong *)(unaff_ESI + 0x8d0) = local_18 + DVar3;
    *(ulonglong *)(unaff_ESI + 0x8d8) = CONCAT44(uStack_4,0x3a83126f);
    DVar3 = GetTickCount();
    *(DWORD *)(unaff_ESI + 0x8e8) = DVar3;
    puVar1 = (uint *)(unaff_ESI + 0x8e8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)(unaff_ESI + 0x8e0);
    *(undefined4 *)(unaff_ESI + 0x8ec) = 0;
    *(int *)(unaff_ESI + 0x8ec) =
         *(int *)(unaff_ESI + 0x8ec) + *(int *)(unaff_ESI + 0x8e4) +
         (uint)CARRY4(uVar2,*(uint *)(unaff_ESI + 0x8e0));
    *(undefined4 *)(unaff_ESI + 0x8fc) = 1;
    *(undefined4 *)(unaff_ESI + 0x900) = 0;
  }
  return;
}

