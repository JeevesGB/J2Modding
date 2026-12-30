// FUN_00af62f9 at 00af62f9

undefined4 FUN_00af62f9(char *param_1,size_t param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  size_t sVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  char *_Format;
  uint local_5fc;
  undefined1 local_5f8 [996];
  char local_214 [500];
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  code *local_14;
  size_t local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    uVar2 = 0xfffffffb;
  }
  else if (param_3 < 2) {
    local_10 = param_2;
    _memset(param_1,0,param_2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041b018);
    local_c = FUN_0051f983(uVar2);
    if (local_c == 0) {
      uVar2 = FUN_00aee3b7(&PTR_DAT_0041b018);
      local_c = FUN_00483a83(uVar2);
      if (local_c == 0) {
        return 0xffffffff;
      }
      local_8 = 1;
    }
    uVar2 = FUN_00aee3b7(&DAT_0041afcc);
    iVar1 = local_c;
    local_14 = (code *)switchD_00483135::caseD_fffffffd(local_c,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_LAB_0041b000);
    pcVar3 = (code *)switchD_00483135::caseD_fffffffd(iVar1,uVar2);
    uVar2 = FUN_00aee3b7(&PTR_DAT_0041afe8);
    pcVar4 = (code *)switchD_00483135::caseD_fffffffd(iVar1,uVar2);
    if (((local_14 == (code *)0x0) || (pcVar3 == (code *)0x0)) || (pcVar4 == (code *)0x0)) {
      if (local_8 != 0) {
        thunk_FUN_00788a7c(iVar1);
      }
      uVar2 = 0xfffffffe;
    }
    else {
      uVar2 = FUN_00688a90(8,&local_18);
      iVar5 = (*pcVar3)(uVar2);
      if (iVar5 == 0) {
        if (local_8 != 0) {
          thunk_FUN_00788a7c();
        }
        uVar2 = 0xfffffffd;
      }
      else {
        iVar5 = (*pcVar4)(local_18,3,&local_5fc,1000,local_20);
        if (iVar5 == 0) {
          if (local_8 != 0) {
            thunk_FUN_00788a7c(iVar1);
          }
          uVar2 = 0xfffffffc;
        }
        else {
          uVar9 = 0;
          if (local_5fc != 0) {
            puVar7 = local_5f8;
            do {
              local_1c = 500;
              (*local_14)(0,puVar7,local_214,&local_1c);
              sVar6 = _strlen(local_214);
              uVar8 = sVar6 + 1;
              if (param_3 == 1) {
                uVar8 = sVar6 + 3;
              }
              if (local_10 <= uVar8) {
                if (local_8 != 0) {
                  thunk_FUN_00788a7c();
                }
                return 0xfffffffa;
              }
              if (param_3 == 0) {
                _Format = &DAT_0041c7a0;
LAB_00af6490:
                _sprintf(param_1,_Format,local_214);
              }
              else if (param_3 == 1) {
                _Format = &DAT_0041c798;
                goto LAB_00af6490;
              }
              param_1 = param_1 + uVar8;
              local_10 = local_10 - uVar8;
              uVar9 = uVar9 + 1;
              puVar7 = puVar7 + 0xc;
            } while (uVar9 < local_5fc);
          }
          if (local_8 != 0) {
            thunk_FUN_00788a7c(local_c);
          }
          uVar2 = 1;
        }
      }
    }
  }
  else {
    uVar2 = 0xfffffff9;
  }
  return uVar2;
}

