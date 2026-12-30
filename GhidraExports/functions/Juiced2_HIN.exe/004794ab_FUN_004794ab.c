// FUN_004794ab at 004794ab

void FUN_004794ab(int param_1,int param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar6;
  undefined1 local_7c [8];
  undefined1 local_74 [4];
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined4 local_68;
  int *local_64;
  int local_60;
  int local_5c;
  undefined1 local_58 [4];
  int *local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  uint local_44;
  undefined1 local_40 [48];
  int local_10;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_54 = (int *)0x0;
  local_50 = 0;
  local_60 = param_3;
  if (*(char *)(param_1 + 8) != '\0') {
    local_48 = (int *)(param_1 + 0x24 + param_2 * 8);
    do {
      if (*local_48 != 0) {
        if (local_60 != 0) {
          *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x1c) + 0x24) = 0;
          FUN_00479430((int)local_7c);
          FUN_00431ba0();
          FUN_0042a1e1((int)local_7c);
          if (local_54 == (int *)0x0) {
            FUN_004320d2();
            local_70 = 0;
            FUN_00431ba0();
            FUN_0042a1e1((int)local_74);
          }
          *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x1c) + 0x24) = 1;
        }
        FUN_0059fcd0(*local_48);
        iVar3 = extraout_ECX;
        FUN_00603510((int *)&stack0xffffff74);
        pcVar2 = FUN_00462b88();
        FUN_00458433(extraout_ECX_00,pcVar2,iVar3);
        FUN_0045847f(local_40,param_1 + 0x10);
        piVar1 = local_54;
        if (local_54 != (int *)0x0) {
          local_44 = 0;
          iVar3 = (**(code **)(*local_54 + 0xc))();
          if (iVar3 != 0) {
            do {
              (**(code **)(*piVar1 + 0x20))(local_44);
              if (local_4c != (int *)0x0) {
                piVar6 = (int *)(param_1 + 0x9b0);
                local_5c = 4;
                do {
                  if (*piVar6 != 0) {
                    local_64 = (int *)*piVar6;
                    pcVar2 = (char *)(**(code **)(*local_4c + 0x50))();
                    pcVar4 = (char *)(**(code **)(*local_64 + 0x50))();
                    iVar3 = __stricmp(pcVar4,pcVar2);
                    if (iVar3 == 0) {
                      (**(code **)(*piVar1 + 0x28))(local_44,*piVar6);
                    }
                  }
                  piVar6 = piVar6 + 1;
                  local_5c = local_5c + -1;
                } while (local_5c != 0);
                if (*(int *)(param_1 + 0x9c0) != 0) {
                  piVar6 = *(int **)(param_1 + 0x9c0);
                  pcVar2 = (char *)(**(code **)(*local_4c + 0x50))();
                  pcVar4 = (char *)(**(code **)(*piVar6 + 0x50))();
                  iVar3 = __stricmp(pcVar4,pcVar2);
                  if (iVar3 == 0) {
                    (**(code **)(*piVar1 + 0x28))(local_44,*(undefined4 *)(param_1 + 0x9c0));
                  }
                }
                FUN_0056f0d0();
              }
              local_44 = local_44 + 1;
              uVar5 = (**(code **)(*piVar1 + 0xc))();
            } while (local_44 < uVar5);
          }
          local_68 = 0;
          FUN_00431ba0();
          FUN_0042a1e1((int)local_6c);
        }
        if (local_10 != 0) {
          FUN_0056f0d0();
        }
      }
      local_50 = local_50 + 1;
      local_48 = local_48 + 0x66;
    } while (local_50 < (int)(uint)*(byte *)(param_1 + 8));
  }
  FUN_0042a1e1((int)local_58);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

