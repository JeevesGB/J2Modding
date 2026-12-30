// FUN_0047a2f0 at 0047a2f0

void __fastcall FUN_0047a2f0(int param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EDI;
  undefined4 local_20c;
  char local_208 [124];
  undefined1 local_18c [132];
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)local_18c;
  puVar1 = *(undefined1 **)(**(int **)(param_1 + 0x910) + 0xb0);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_00715997;
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(puVar1);
  local_20c = 0;
  pcVar2 = FUN_00462b88();
  FUN_00570060(local_108,pcVar2);
  FUN_005700f0(local_108,"_GPR");
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(local_108,&local_20c);
  if (iVar3 == 0) {
    FUN_004320d2();
    local_20c = 0;
  }
  *(undefined4 *)(unaff_EDI + 4) = local_20c;
  pcVar2 = FUN_00462b88();
  FUN_00570060(local_208,pcVar2);
  FUN_005700f0(local_208,"_CARPARTS");
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))(local_208,&local_20c);
  if (iVar3 == 0) {
    FUN_004320d2();
    local_20c = 0;
  }
  *(undefined4 *)(unaff_EDI + 8) = local_20c;
  iVar3 = (**(code **)(**(int **)(DAT_007a08e8 + 0x10) + 0x18))("CAR_CARBON",&local_20c);
  uVar4 = local_20c;
  if (iVar3 == 0) {
    FUN_004320d2();
    uVar4 = 0;
  }
  *(undefined4 *)(unaff_EDI + 0xc) = uVar4;
  __security_check_cookie(local_8 ^ (uint)local_18c);
  return;
}

