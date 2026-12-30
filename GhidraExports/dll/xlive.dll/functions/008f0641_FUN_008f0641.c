// FUN_008f0641 at 008f0641

void __fastcall FUN_008f0641(int param_1)

{
  int *piVar1;
  int iVar2;
  LSTATUS LVar3;
  int local_118;
  DWORD local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset((char *)(param_1 + 0x12e),0,0x104);
  piVar1 = (int *)(param_1 + 0x234);
  *piVar1 = 0;
  FUN_008efd20();
  if (*piVar1 != 2) {
    FUN_008efe07();
  }
  if (*piVar1 == 0) {
    iVar2 = FUN_009755bd(local_10c);
    if (-1 < iVar2) {
      local_110 = 4;
      LVar3 = SHGetValueA((HKEY)0x80000001,local_10c,"UseOldNICSelection",&local_114,&local_118,
                          &local_110);
      if ((((LVar3 != 0) || (local_114 != 4)) || (local_110 != 4)) || (local_118 == 0)) {
        FUN_008efe84();
      }
    }
    if (*(char *)(param_1 + 0x12e) == '\0') {
      FUN_008eff86();
    }
  }
  FUN_008f040a();
  FUN_0045228a();
  return;
}

