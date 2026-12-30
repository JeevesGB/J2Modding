// FUN_0089eabd at 0089eabd

void __fastcall FUN_0089eabd(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint local_c;
  uint local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar2 = FUN_0089e9f5();
  if ((((-1 < iVar2) && (iVar2 = FUN_0089e88e(&local_8,&local_c), uVar1 = local_c, -1 < iVar2)) &&
      (iVar2 = FUN_009532e9(*(undefined4 *)(param_1 + 0x10),local_c & 8), -1 < iVar2)) &&
     ((iVar2 = FUN_009532e9(*(undefined4 *)(param_1 + 0x14),uVar1 & 4), -1 < iVar2 &&
      (iVar2 = FUN_009532e9(*(undefined4 *)(param_1 + 0x18),uVar1 & 2), -1 < iVar2)))) {
    FUN_0089e9c8();
  }
  return;
}

