// FUN_00456926 at 00456926

/* WARNING: Removing unreachable block (ram,0x00456a4c) */

void __fastcall FUN_00456926(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_3c;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  piVar2 = *(int **)(iVar1 + 0x28);
  local_3c = 0;
  if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
    do {
      iVar3 = FUN_0044aeeb(*(void **)(param_1 + 8),"TACTICS_TEXT",-1);
      iVar4 = FUN_0044aeeb(*(void **)(param_1 + 8),"TACTICS_MENU",-1);
      iVar5 = FUN_0044aeeb(*(void **)(param_1 + 8),"TACTICS_TEXTBOX",-1);
      FUN_0047f22c(iVar3 + 0x5c);
      FUN_0047f22c(iVar4 + 0x5c);
      FUN_0047f22c(iVar5 + 0x5c);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar3 * 0x20 + *(int *)(param_1 + 0x24)) {
        uVar6 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar6 = 1;
        }
        FUN_004578ac(uVar6);
      }
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar3 + 0x20;
      if (iVar3 != 0) {
        FUN_00457323();
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      local_3c = local_3c + 1;
    } while (local_3c < piVar2[1] - *piVar2 >> 2);
  }
  return;
}

