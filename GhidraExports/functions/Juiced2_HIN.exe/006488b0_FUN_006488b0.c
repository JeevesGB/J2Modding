// FUN_006488b0 at 006488b0

undefined4 FUN_006488b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  uint local_174;
  uint local_170;
  undefined4 *local_164;
  int local_160 [4];
  int local_150 [4];
  _WIN32_FIND_DATAA local_140;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar2 = *(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) - 1;
  }
  FUN_0040c924(local_160);
  FUN_0040c5ba((char *)(-(uint)(uVar2 != uVar1) & uVar1));
  FUN_0040c924(&local_174);
  if (local_160[0] != 0) {
    FUN_0056e3b0(local_160[0]);
  }
  uVar1 = local_174;
  if (local_174 < local_170) {
    local_170 = local_170 - 1;
  }
  FUN_0040c924(local_150);
  FUN_0040c5ba("\\USERDATA");
  FUN_0040c924(&local_174);
  if (local_150[0] != 0) {
    FUN_0056e3b0(local_150[0]);
  }
  if (uVar1 != 0) {
    FUN_0056e3b0(uVar1);
  }
  iVar3 = FUN_00648750(&local_140,&local_164);
  if (iVar3 != 0) {
    FUN_0040c974(*(char **)(param_1 + 0x14));
    unaff_EDI[0xe] = *local_164;
    FUN_0040c480(unaff_EDI);
    FUN_0056e3b0((int)local_164);
    unaff_EDI[0xb] = local_140.ftLastWriteTime.dwHighDateTime;
    unaff_EDI[0xb] = unaff_EDI[0xb];
    unaff_EDI[10] = 0;
    unaff_EDI[10] = unaff_EDI[10] | local_140.ftLastWriteTime.dwLowDateTime;
    if (local_174 != 0) {
      FUN_0056e3b0(local_174);
    }
    return 1;
  }
  FUN_004320d2();
  if (local_174 != 0) {
    FUN_0056e3b0(local_174);
  }
  return 0;
}

