// FUN_00549b3d at 00549b3d

void FUN_00549b3d(undefined4 param_1,undefined4 *param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_13c;
  undefined4 local_138 [4];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  undefined2 local_118;
  undefined2 local_116;
  undefined1 *local_114;
  LPCWSTR local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_13c = 0;
  puVar3 = local_138;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_114 = local_10c;
  local_116 = 0x104;
  local_118 = 0x104;
  iVar2 = FUN_0055b345(param_1,&local_118);
  if ((-1 < iVar2) && (iVar2 = FUN_0097518d(local_114,&local_110), -1 < iVar2)) {
    BVar1 = GetFileAttributesExW(local_110,GetFileExInfoStandard,&local_13c);
    if (BVar1 != 0) {
      *param_2 = local_138[0];
      param_2[1] = local_138[1];
      param_2[2] = local_138[2];
      param_2[3] = local_138[3];
      param_2[4] = local_128;
      param_2[6] = local_128;
      param_2[8] = local_11c;
      param_2[5] = local_124;
      param_2[7] = local_124;
      param_2[10] = local_11c + 1;
      param_2[9] = local_120;
      param_2[0xb] = local_120;
      param_2[0xc] = local_13c;
    }
    if (local_110 != (LPCWSTR)0x0) {
      FUN_005431b5(local_110);
    }
  }
  FUN_0045228a();
  return;
}

