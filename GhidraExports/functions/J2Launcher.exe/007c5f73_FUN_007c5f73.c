// FUN_007c5f73 at 007c5f73

undefined4 FUN_007c5f73(char *param_1,size_t param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  size_t sVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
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
    uVar3 = 0xfffffffb;
  }
  else if (param_3 < 2) {
    local_10 = param_2;
    _memset(param_1,0,param_2);
    uVar3 = FUN_0046f664(&DAT_00c60e10);
    local_c = (*DAT_00cc74e6)(uVar3);
    if (local_c == 0) {
      uVar3 = FUN_0046f664(&DAT_00c60e10);
      local_c = (*(code *)PTR_FUN_00cc754e)(uVar3);
      if (local_c == 0) {
        return 0xffffffff;
      }
      local_8 = 1;
    }
    uVar3 = FUN_0046f664(&DAT_00c60dc4);
    iVar2 = local_c;
    puVar1 = PTR_FUN_00cc74e2;
    local_14 = (code *)(*(code *)PTR_FUN_00cc74e2)(local_c,uVar3);
    uVar3 = FUN_0046f664(&DAT_00c60df8);
    pcVar4 = (code *)(*(code *)puVar1)(iVar2,uVar3);
    uVar3 = FUN_0046f664(&DAT_00c60de0);
    pcVar5 = (code *)(*(code *)puVar1)(iVar2,uVar3);
    if (((local_14 == (code *)0x0) || (pcVar4 == (code *)0x0)) || (pcVar5 == (code *)0x0)) {
      if (local_8 != 0) {
        (*DAT_00cc762e)(iVar2);
      }
      uVar3 = 0xfffffffe;
    }
    else {
      uVar3 = (*DAT_00cc7442)(8,&local_18);
      iVar6 = (*pcVar4)(uVar3);
      if (iVar6 == 0) {
        if (local_8 != 0) {
          (*DAT_00cc762e)(iVar2);
        }
        uVar3 = 0xfffffffd;
      }
      else {
        iVar6 = (*pcVar5)(local_18,3,&local_5fc,1000,local_20);
        if (iVar6 == 0) {
          if (local_8 != 0) {
            (*DAT_00cc762e)(iVar2);
          }
          uVar3 = 0xfffffffc;
        }
        else {
          uVar10 = 0;
          if (local_5fc != 0) {
            puVar8 = local_5f8;
            do {
              local_1c = 500;
              (*local_14)(0,puVar8,local_214,&local_1c);
              sVar7 = _strlen(local_214);
              uVar9 = sVar7 + 1;
              if (param_3 == 1) {
                uVar9 = sVar7 + 3;
              }
              if (local_10 <= uVar9) {
                if (local_8 != 0) {
                  (*DAT_00cc762e)(local_c);
                }
                return 0xfffffffa;
              }
              if (param_3 == 0) {
                _Format = &DAT_00c6691c;
LAB_007c610a:
                _sprintf(param_1,_Format,local_214);
              }
              else if (param_3 == 1) {
                _Format = s__s___00c8f01c;
                goto LAB_007c610a;
              }
              param_1 = param_1 + uVar9;
              local_10 = local_10 - uVar9;
              uVar10 = uVar10 + 1;
              puVar8 = puVar8 + 0xc;
            } while (uVar10 < local_5fc);
          }
          if (local_8 != 0) {
            (*DAT_00cc762e)(local_c);
          }
          uVar3 = 1;
        }
      }
    }
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}

