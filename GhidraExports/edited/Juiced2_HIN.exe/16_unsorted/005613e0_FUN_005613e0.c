// FUN_005613e0 at 005613e0

void __fastcall FUN_005613e0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x38) + param_2 * 0x28;
  uVar3 = (uint)(*(uint *)(iVar1 + 0x20) < *(uint *)(iVar1 + 0x24));
  if (*(uint *)(iVar1 + 0x20 + uVar3 * 4) < DAT_007698c0) {
    uVar3 = 1 - uVar3;
    *(uint *)(iVar1 + 0x20 + uVar3 * 4) = DAT_007698c0;
  }
  puVar2 = (undefined4 *)(uVar3 * 0x10 + iVar1);
  puVar2[1] = *puVar2;
  *(undefined4 *)(unaff_ESI + 0x44 + param_2 * 4) = 0xffffffff;
  return;
}

