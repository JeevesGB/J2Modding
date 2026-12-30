// FUN_00986b03 at 00986b03

undefined4 FUN_00986b03(int param_1,undefined4 *param_2,code *param_3)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_1c0 [20];
  int local_1ac;
  char local_90 [128];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1 == 0) || (param_3 == (code *)0x0)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 3;
    }
  }
  else {
    pcVar2 = (char *)FUN_0046f664(&DAT_00cae2f8,param_1);
    _sprintf(local_90,pcVar2);
    pcVar1 = DAT_00cc7596;
    local_c = (*DAT_00cc7596)(local_90,0xc0000000,3,0,3,0x80,0);
    if (local_c != -1) {
      (*param_3)(local_1c0);
      uVar4 = 0;
      local_10 = 0;
      iVar3 = (*DAT_00cc75ae)(local_c,0x220000,local_1c0,0x130,local_1c0,0x130,&local_10,0);
      if (iVar3 == 0) {
        iVar3 = (*DAT_00cc7492)();
        if (iVar3 == 1) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 4;
          }
        }
        else if (iVar3 == 0x57) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 5;
          }
        }
        else if (param_2 != (undefined4 *)0x0) {
          *param_2 = 6;
        }
      }
      else if (local_1ac == 0) {
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 0;
        }
        local_8 = 1;
        uVar4 = local_8;
      }
      else {
        uVar4 = local_8;
        if (local_1ac == 5) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = 7;
          }
        }
        else if (param_2 != (undefined4 *)0x0) {
          *param_2 = 8;
        }
      }
      (*DAT_00cc74aa)(local_c);
      return uVar4;
    }
    iVar3 = FUN_004756fb(0);
    if (iVar3 != 0) {
      pcVar2 = (char *)FUN_0046f664(&DAT_00cb17c4,param_1);
      _sprintf(local_90,pcVar2);
      (*pcVar1)(local_90,0xc0000000,3,0,3,0x80,0);
    }
    iVar3 = (*DAT_00cc7492)();
    if (iVar3 == 2) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 1;
      }
    }
    else if (param_2 != (undefined4 *)0x0) {
      *param_2 = 2;
    }
  }
  return 0;
}

