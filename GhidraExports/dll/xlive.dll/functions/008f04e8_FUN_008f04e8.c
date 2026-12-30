// FUN_008f04e8 at 008f04e8

/* WARNING: Removing unreachable block (ram,0x008f05d0) */

void __fastcall FUN_008f04e8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_364 [512];
  undefined4 local_164;
  uint local_158;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar3 = 0x10000;
  if ((((*(char *)(param_1 + 0x12e) != '\0') && (iVar1 = FUN_008ee8f6(0), -1 < iVar1)) &&
      (iVar1 = FUN_008ee997((char *)(param_1 + 0x12e)), iVar1 != 0)) &&
     ((*(int *)(iVar1 + 0x44) == 1 && (iVar2 = *(int *)(iVar1 + 0x10), iVar2 != 0)))) {
    do {
      if ((*(int *)(iVar2 + 0x10) == 0x10) && (**(short **)(iVar2 + 0xc) == 2)) break;
      iVar2 = *(int *)(iVar2 + 8);
    } while (iVar2 != 0);
    if ((iVar2 != 0) && (iVar2 = *(int *)(*(int *)(iVar2 + 0xc) + 4), iVar2 != 0)) {
      if (*(int *)(param_1 + 0x9c) != iVar2) {
        *(int *)(param_1 + 0x9c) = iVar2;
        FUN_008f0253();
      }
      local_164 = *(undefined4 *)(iVar1 + 4);
      iVar1 = GetIfEntry(local_364);
      if (iVar1 == 0) {
        uVar3 = (-(uint)(local_158 < 100000000) & 2) + 0x10003 | 8;
      }
    }
  }
  FUN_0045228a(uVar3);
  return;
}

