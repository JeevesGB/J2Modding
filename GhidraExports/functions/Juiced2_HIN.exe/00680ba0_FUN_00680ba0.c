// FUN_00680ba0 at 00680ba0

undefined4 FUN_00680ba0(int param_1,int *param_2)

{
  char *_Str2;
  char cVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  iVar7 = *param_2;
  local_4 = 1;
  local_8 = 0;
  if ((param_2[1] - iVar7) / 0xc0 < 1) {
    return 1;
  }
  local_10 = 0;
  do {
    bVar2 = false;
    _Str2 = (char *)(local_10 + iVar7);
    local_c = 0;
    if ((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x98 < 1) {
LAB_00680db2:
      FUN_004320d2();
      FUN_00679fc0("substitution texture not found (from %s to %s) in component %s\n");
      local_4 = 0;
    }
    else {
      local_14 = 0;
      do {
        iVar7 = *(int *)(param_1 + 8) + local_14;
        local_18 = 0;
        if (0 < (*(int *)(iVar7 + 0x8c) - *(int *)(iVar7 + 0x88)) / 0x130) {
          iVar8 = 0;
          do {
            puVar3 = FUN_006b94b0((uint *)(*(int *)(iVar7 + 0x88) + iVar8 + 4),".");
            if (puVar3 != (uint *)0x0) {
              *(undefined1 *)puVar3 = 0;
            }
            iVar4 = __stricmp((char *)(*(int *)(iVar7 + 0x88) + iVar8 + 4),_Str2);
            if (iVar4 == 0) {
              pcVar5 = _Str2 + 0x40;
              pcVar6 = (char *)(*(int *)(iVar7 + 0x88) + 4 + iVar8);
              cVar1 = _Str2[0x40];
              while (cVar1 != '\0') {
                pcVar5 = pcVar5 + 1;
                *pcVar6 = cVar1;
                pcVar6 = pcVar6 + 1;
                cVar1 = *pcVar5;
              }
              *pcVar6 = '\0';
              bVar2 = true;
            }
            iVar4 = __stricmp((char *)(*(int *)(iVar7 + 0x88) + iVar8 + 100),_Str2);
            if (iVar4 == 0) {
              pcVar5 = _Str2 + 0x40;
              pcVar6 = (char *)(*(int *)(iVar7 + 0x88) + 100 + iVar8);
              cVar1 = *pcVar5;
              while (cVar1 != '\0') {
                pcVar5 = pcVar5 + 1;
                *pcVar6 = cVar1;
                pcVar6 = pcVar6 + 1;
                cVar1 = *pcVar5;
              }
              *pcVar6 = '\0';
              bVar2 = true;
            }
            iVar4 = __stricmp((char *)(*(int *)(iVar7 + 0x88) + iVar8 + 0xc4),_Str2);
            if (iVar4 == 0) {
              pcVar5 = _Str2 + 0x40;
              pcVar6 = (char *)(*(int *)(iVar7 + 0x88) + 0xc4 + iVar8);
              cVar1 = _Str2[0x40];
              while (cVar1 != '\0') {
                pcVar5 = pcVar5 + 1;
                *pcVar6 = cVar1;
                pcVar6 = pcVar6 + 1;
                cVar1 = *pcVar5;
              }
              *pcVar6 = '\0';
              bVar2 = true;
            }
            local_18 = local_18 + 1;
            iVar8 = iVar8 + 0x130;
          } while (local_18 < (*(int *)(iVar7 + 0x8c) - *(int *)(iVar7 + 0x88)) / 0x130);
        }
        local_14 = local_14 + 0x98;
        local_c = local_c + 1;
      } while (local_c < (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) / 0x98);
      if (!bVar2) goto LAB_00680db2;
    }
    iVar7 = *param_2;
    local_10 = local_10 + 0xc0;
    local_8 = local_8 + 1;
    if ((param_2[1] - iVar7) / 0xc0 <= local_8) {
      return local_4;
    }
  } while( true );
}

