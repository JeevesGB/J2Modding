// FUN_00af3452 at 00af3452

undefined4 FUN_00af3452(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  code *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  uint local_604;
  undefined1 local_600 [996];
  char local_21c [500];
  undefined1 local_28 [4];
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar1 = FUN_00aee3b7(&PTR_DAT_0041b018);
  local_8 = FUN_0051f983(uVar1);
  if (local_8 == 0) {
    uVar1 = FUN_00aee3b7(&PTR_DAT_0041b018);
    local_8 = FUN_00483a83(uVar1);
    if (local_8 == 0) {
      return 0xfffffffc;
    }
    local_10 = 1;
  }
  iVar2 = FUN_00af3410(0);
  if (iVar2 == 0) {
    if (local_10 != 0) {
      thunk_FUN_00788a7c(local_8);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00aee3b7(&PTR_LAB_0041b000);
    pcVar3 = (code *)switchD_00483135::caseD_fffffffd(local_8,uVar1);
    if (pcVar3 == (code *)0x0) {
      bVar8 = local_10 == 0;
    }
    else {
      uVar1 = FUN_00aee3b7(&PTR_DAT_0041afe8);
      pcVar4 = (code *)switchD_00483135::caseD_fffffffd(local_8,uVar1);
      if (pcVar4 == (code *)0x0) {
        bVar8 = local_10 == 0;
      }
      else {
        uVar1 = FUN_00aee3b7(&DAT_0041afcc);
        local_20 = (code *)switchD_00483135::caseD_fffffffd(local_8,uVar1);
        if (local_20 != (code *)0x0) {
          uVar1 = FUN_00688a90(8,&local_1c);
          iVar2 = (*pcVar3)(uVar1);
          if (iVar2 == 0) {
            if (local_10 != 0) {
              thunk_FUN_00788a7c(local_8);
            }
            return 0xfffffffe;
          }
          iVar2 = (*pcVar4)(local_1c,3,&local_604,1000,local_28);
          if (iVar2 != 0) {
            FUN_00716778(local_1c);
            uVar7 = 0;
            if (local_604 != 0) {
              puVar6 = local_600;
              do {
                local_24 = 500;
                iVar2 = (*local_20)(0,puVar6,local_21c,&local_24);
                if (iVar2 != 0) {
                  pcVar5 = (char *)FUN_00aee3b7(&DAT_0041afb0);
                  iVar2 = _strcmp(local_21c,pcVar5);
                  if (iVar2 == 0) {
                    local_c = local_c + 1;
                  }
                  pcVar5 = (char *)FUN_00aee3b7(&DAT_0041af98);
                  iVar2 = _strcmp(local_21c,pcVar5);
                  if (iVar2 == 0) {
                    local_c = local_c + 1;
                  }
                  pcVar5 = (char *)FUN_00aee3b7(&DAT_0041af80);
                  iVar2 = _strcmp(local_21c,pcVar5);
                  if (iVar2 == 0) {
                    local_c = local_c + 1;
                  }
                  pcVar5 = (char *)FUN_00aee3b7(&DAT_0041af60);
                  iVar2 = _strcmp(local_21c,pcVar5);
                  if (iVar2 == 0) {
                    local_c = local_c + 1;
                    local_18 = local_18 + 1;
                  }
                  pcVar5 = (char *)FUN_00aee3b7(&DAT_0041af3c);
                  iVar2 = _strcmp(local_21c,pcVar5);
                  if (iVar2 == 0) {
                    local_14 = local_14 + 1;
                  }
                  pcVar5 = (char *)FUN_00aee3b7(&DAT_0041af24);
                  iVar2 = _strcmp(local_21c,pcVar5);
                  if (iVar2 == 0) {
                    local_14 = local_14 + 1;
                  }
                }
                uVar7 = uVar7 + 1;
                puVar6 = puVar6 + 0xc;
              } while (uVar7 < local_604);
            }
            if (local_604 == 4) {
              bVar8 = local_c == 4;
            }
            else if (local_604 == 3) {
              bVar8 = local_c == 3;
            }
            else {
              bVar8 = local_604 == local_c;
            }
            if (((!bVar8) || (local_14 != 0)) && (local_604 != local_14 + local_c)) {
              if (local_10 != 0) {
                thunk_FUN_00788a7c(local_8);
              }
              return 0;
            }
            if (local_10 != 0) {
              thunk_FUN_00788a7c(local_8);
            }
            return 1;
          }
          FUN_00716778(local_1c);
          if (local_10 != 0) {
            thunk_FUN_00788a7c();
          }
          return 0xfffffffd;
        }
        bVar8 = local_10 == 0;
        local_20 = (code *)0x0;
      }
    }
    if (!bVar8) {
      thunk_FUN_00788a7c(local_8);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

