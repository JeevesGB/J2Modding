// FUN_008dd680 at 008dd680

void __fastcall FUN_008dd680(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_b8;
  undefined4 local_b4 [43];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar6 = local_b4;
  puVar5 = (undefined4 *)register0x00000010;
  for (iVar4 = 0x2a; puVar5 = puVar5 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar6 = puVar6 + 1;
  }
  iVar4 = param_1[3];
  *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
  if (iVar4 != 0) {
    local_b8 = 0;
    iVar1 = *param_1;
    iVar4 = iVar4 + -1;
    iVar2 = FUN_008dc51d(local_b4,iVar4 * 0xa9 + iVar1);
    iVar3 = iVar1;
    if (iVar2 < 1) {
      while (iVar3 = FUN_008dc51d(local_b4,iVar3), 0 < iVar3) {
        iVar3 = (local_b8 + iVar4) / 2;
        iVar2 = FUN_008dc51d(local_b4,iVar3 * 0xa9 + iVar1);
        if (0 < iVar2) {
          local_b8 = iVar3 + 1;
          iVar3 = iVar4;
        }
        iVar4 = iVar3;
        iVar3 = local_b8 * 0xa9 + iVar1;
      }
    }
  }
  FUN_0045228a();
  return;
}

