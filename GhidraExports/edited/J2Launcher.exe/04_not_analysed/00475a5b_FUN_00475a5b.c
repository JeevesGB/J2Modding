// FUN_00475a5b at 00475a5b

undefined4 FUN_00475a5b(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  bool bVar9;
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
  uVar2 = FUN_0046f664(&DAT_00c60e10);
  local_8 = (*DAT_00cc74e6)(uVar2);
  if (local_8 == 0) {
    uVar2 = FUN_0046f664(&DAT_00c60e10);
    local_8 = (*(code *)PTR_FUN_00cc754e)(uVar2);
    if (local_8 == 0) {
      return 0xfffffffc;
    }
    local_10 = 1;
  }
  iVar3 = FUN_00475a19(0);
  if (iVar3 == 0) {
    if (local_10 != 0) {
      (*DAT_00cc762e)(local_8);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0046f664(&DAT_00c60df8);
    puVar1 = PTR_FUN_00cc74e2;
    pcVar4 = (code *)(*(code *)PTR_FUN_00cc74e2)(local_8,uVar2);
    if (pcVar4 == (code *)0x0) {
      bVar9 = local_10 == 0;
    }
    else {
      uVar2 = FUN_0046f664(&DAT_00c60de0);
      pcVar5 = (code *)(*(code *)puVar1)(local_8,uVar2);
      if (pcVar5 == (code *)0x0) {
        bVar9 = local_10 == 0;
      }
      else {
        uVar2 = FUN_0046f664(&DAT_00c60dc4);
        local_20 = (code *)(*(code *)puVar1)(local_8,uVar2);
        if (local_20 != (code *)0x0) {
          uVar2 = (*DAT_00cc7442)(8,&local_1c);
          iVar3 = (*pcVar4)(uVar2);
          if (iVar3 == 0) {
            if (local_10 != 0) {
              (*DAT_00cc762e)(local_8);
            }
            return 0xfffffffe;
          }
          iVar3 = (*pcVar5)(local_1c,3,&local_604,1000,local_28);
          if (iVar3 != 0) {
            (*DAT_00cc74aa)(local_1c);
            uVar8 = 0;
            if (local_604 != 0) {
              puVar7 = local_600;
              do {
                local_24 = 500;
                iVar3 = (*local_20)(0,puVar7,local_21c,&local_24);
                if (iVar3 != 0) {
                  pcVar6 = (char *)FUN_0046f664(&DAT_00c60da8);
                  iVar3 = _strcmp(local_21c,pcVar6);
                  if (iVar3 == 0) {
                    local_c = local_c + 1;
                  }
                  pcVar6 = (char *)FUN_0046f664(&DAT_00c60d90);
                  iVar3 = _strcmp(local_21c,pcVar6);
                  if (iVar3 == 0) {
                    local_c = local_c + 1;
                  }
                  pcVar6 = (char *)FUN_0046f664(&DAT_00c60d78);
                  iVar3 = _strcmp(local_21c,pcVar6);
                  if (iVar3 == 0) {
                    local_c = local_c + 1;
                  }
                  pcVar6 = (char *)FUN_0046f664(&DAT_00c60d58);
                  iVar3 = _strcmp(local_21c,pcVar6);
                  if (iVar3 == 0) {
                    local_c = local_c + 1;
                    local_18 = local_18 + 1;
                  }
                  pcVar6 = (char *)FUN_0046f664(&DAT_00c60d34);
                  iVar3 = _strcmp(local_21c,pcVar6);
                  if (iVar3 == 0) {
                    local_14 = local_14 + 1;
                  }
                  pcVar6 = (char *)FUN_0046f664(&DAT_00c60d1c);
                  iVar3 = _strcmp(local_21c,pcVar6);
                  if (iVar3 == 0) {
                    local_14 = local_14 + 1;
                  }
                }
                uVar8 = uVar8 + 1;
                puVar7 = puVar7 + 0xc;
              } while (uVar8 < local_604);
            }
            if (local_604 == 4) {
              bVar9 = local_c == 4;
            }
            else if (local_604 == 3) {
              bVar9 = local_c == 3;
            }
            else {
              bVar9 = local_604 == local_c;
            }
            if (((!bVar9) || (local_14 != 0)) && (local_604 != local_14 + local_c)) {
              if (local_10 != 0) {
                (*DAT_00cc762e)(local_8);
              }
              return 0;
            }
            if (local_10 != 0) {
              (*DAT_00cc762e)(local_8);
            }
            return 1;
          }
          (*DAT_00cc74aa)();
          if (local_10 != 0) {
            (*DAT_00cc762e)(local_8);
          }
          return 0xfffffffd;
        }
        bVar9 = local_10 == 0;
        local_20 = (code *)0x0;
      }
    }
    if (!bVar9) {
      (*DAT_00cc762e)(local_8);
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

