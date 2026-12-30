// FUN_00497804 at 00497804

void FUN_00497804(void)

{
  int iVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  local_5 = *(undefined1 *)(unaff_EDI + 0xc);
  (**(code **)(**(int **)(unaff_ESI + 4) + 0x20))(&local_5,1);
  local_6 = *(undefined1 *)(unaff_EDI + 8);
  (**(code **)(**(int **)(unaff_ESI + 4) + 0x20))(&local_6,1);
  local_c = (uint)*(ushort *)(unaff_EDI + 0x14);
  FUN_0063f7c0((ushort *)&local_c);
  iVar1 = 0;
  if ((short)local_c != 0) {
    local_14 = local_c & 0xffff;
    do {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x20))(*(int *)(unaff_EDI + 0x10) + iVar1,1);
      iVar1 = iVar1 + 1;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  uVar2 = local_c & 0xffff;
  FUN_004977cc(unaff_ESI);
  if ((short)local_c != 0) {
    local_10 = 0;
    local_18 = uVar2;
    do {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x20))(*(int *)(unaff_EDI + 0x1c) + local_10,1);
      local_10 = local_10 + 1;
      local_18 = local_18 - 1;
    } while (local_18 != 0);
  }
  FUN_004977cc(unaff_ESI);
  if ((short)local_c != 0) {
    local_10 = 0;
    local_18 = uVar2;
    do {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x20))(*(int *)(unaff_EDI + 0x28) + local_10,1);
      local_10 = local_10 + 1;
      local_18 = local_18 - 1;
    } while (local_18 != 0);
  }
  FUN_004977cc(unaff_ESI);
  if ((short)local_c != 0) {
    local_10 = 0;
    local_18 = uVar2;
    do {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x20))(*(int *)(unaff_EDI + 0x34) + local_10,1);
      local_10 = local_10 + 1;
      local_18 = local_18 - 1;
    } while (local_18 != 0);
  }
  FUN_004977cc(unaff_ESI);
  return;
}

