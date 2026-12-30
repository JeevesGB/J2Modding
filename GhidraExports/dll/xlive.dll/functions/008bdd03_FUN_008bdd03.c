// FUN_008bdd03 at 008bdd03

void __fastcall FUN_008bdd03(int param_1)

{
  int iVar1;
  undefined1 local_1a8 [4];
  int local_1a4;
  int local_1a0;
  undefined4 local_19c;
  uint local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 local_188 [40];
  int local_160;
  int local_15c;
  uint local_158;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  local_198 = FUN_0053c410(0,&local_194);
  if (local_198 == 0) {
    local_198 = 0;
    do {
      while (iVar1 = FUN_0053b8c8(local_194,0,&local_190,0), iVar1 == 0) {
        if (((*(uint *)(param_1 + 0x25c) & 0x40000) == 0) || ((local_158 & 0x1000000) != 0)) {
          if (local_160 != 0 || local_15c != 0) {
            *(undefined4 *)(param_1 + 0xb0) = 1;
          }
          FUN_008c08bf(&local_190,local_188,1,&local_19c,local_c);
          if ((((*(uint *)(param_1 + 0x25c) & 0x20000) != 0) &&
              (iVar1 = FUN_0053be65(local_190,local_18c,1,&local_1a0), -1 < iVar1)) &&
             (local_1a0 == *(int *)(param_1 + 0x58))) {
            *(undefined4 *)(param_1 + 0x5c) = local_19c;
          }
        }
      }
      if (iVar1 == 5) {
        iVar1 = Ordinal_651(*(undefined4 *)(param_1 + 0x250),0,&local_1a4,local_1a8);
        if ((iVar1 == 0) || (local_1a4 != 0xb)) break;
        FUN_008c089c();
        Ordinal_5251(local_194);
        iVar1 = FUN_0053c410(0,&local_194);
      }
    } while (iVar1 == 0);
    Ordinal_5251(local_194);
  }
  else if (0 < (int)local_198) {
    local_198 = local_198 & 0xffff | 0x80070000;
  }
  FUN_0045228a();
  return;
}

