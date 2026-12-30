// FUN_004b3034 at 004b3034

void __fastcall FUN_004b3034(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  uint local_60;
  int local_5c;
  char cStack_51;
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  iVar5 = 0;
  local_68 = param_1;
  local_64 = FUN_0056a1a0("MENU",0);
  if (local_64 != 0) {
    FUN_00554130(local_64);
    uVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) -
            *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10);
    if (0 < (int)(uVar4 & 0xfffffffc)) {
      do {
        FUN_00570730(uVar4,local_50,"");
        pcVar2 = *(char **)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) + iVar5 * 4) +
                           4);
        pcVar3 = pcVar2;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar7 = &cStack_51;
        do {
          pcVar6 = pcVar7 + 1;
          pcVar7 = pcVar7 + 1;
        } while (*pcVar6 != '\0');
        pcVar6 = pcVar2;
        for (uVar4 = (uint)((int)pcVar3 - (int)pcVar2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar4 = (int)pcVar3 - (int)pcVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar7 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        }
        FUN_0040c3eb(&local_60);
        uVar4 = local_60;
        FUN_00554d50(local_64,"mainmenu_buttongreen_off",(char *)0x0,
                     -(uint)((local_5c - local_60 & 0xfffffffe) != 0) & local_60,(float)iVar5,
                     local_50,0,-1);
        if (uVar4 != 0) {
          FUN_0056e3b0(uVar4);
        }
        iVar5 = iVar5 + 1;
        uVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x14) -
                *(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) >> 2;
        param_1 = local_68;
      } while (iVar5 < (int)uVar4);
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

