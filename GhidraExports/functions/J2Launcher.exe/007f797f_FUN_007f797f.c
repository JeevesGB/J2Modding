// FUN_007f797f at 007f797f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007f797f(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 local_e3c [1024];
  char local_a3c [1024];
  char local_63c [1028];
  undefined1 local_238;
  char local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0x7f798c;
  local_18 = 0;
  pcVar2 = (char *)FUN_004df92b(&DAT_00c901b8);
  _sprintf(local_63c,pcVar2,param_1);
  iVar3 = (*DAT_00cc7746)(0x80000002,local_63c,0,0x20019,&local_14);
  if (iVar3 == 0) {
    FUN_0087e7b5();
    local_8 = 4;
    uVar4 = FUN_004df92b(&DAT_00c901ac);
    pcVar1 = DAT_00cc7742;
    (*DAT_00cc7742)(local_14,uVar4,0,0,&local_18,&local_8);
    puVar7 = &local_8;
    pcVar2 = local_a3c;
    uVar6 = 0;
    uVar4 = 0;
    local_8 = 0x400;
    pcVar5 = __itoa(param_3,local_1c,10);
    (*pcVar1)(local_14,pcVar5,uVar4,uVar6,pcVar2,puVar7);
    pcVar2 = (char *)FUN_004df92b(&DAT_00c901a0);
    iVar3 = __strnicmp(local_a3c,pcVar2,5);
    if (iVar3 == 0) {
      local_238 = 0x5c;
      FUN_0087e81a(local_a3c);
      iVar3 = FUN_007f793e();
      pcVar5 = s_SCSIADAPTER_00c90194;
      *(int *)(param_2 + 0x781) = iVar3 + -2;
      pcVar2 = (char *)FUN_007f7951(1);
      iVar3 = __stricmp(pcVar2,pcVar5);
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0x785) = 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x781) = 0;
    }
    _strncpy((char *)(param_2 + 0x7dd),local_a3c,0x100);
    pcVar2 = (char *)FUN_004df92b(&DAT_00c9016c);
    _sprintf(local_63c,pcVar2,local_a3c);
    iVar3 = _strncmp(local_a3c,(char *)&PTR_DAT_00c90168,3);
    if (iVar3 == 0) {
      *(undefined4 *)(param_2 + 0x78d) = 1;
    }
    iVar3 = (*DAT_00cc7746)(0x80000002,local_63c,0,0x20019,&local_c);
    if (iVar3 == 0) {
      local_8 = 0x40;
      uVar4 = FUN_004df92b(&DAT_00c90150);
      (*pcVar1)(local_c,uVar4,0,0,param_2 + 0x79d,&local_8);
      local_8 = 4;
      uVar4 = FUN_004df92b(&DAT_00c90140);
      (*pcVar1)(local_c,uVar4,0,0,param_2 + 0x791,&local_8);
      local_8 = 0x400;
      uVar4 = FUN_004df92b(&DAT_00c90130);
      (*pcVar1)(local_c,uVar4,0,0,local_63c,&local_8);
      iVar3 = _strcmp(local_63c,s__4D36E97B_E325_11CE_BFC1_08002BE_00c90108);
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0x785) = 1;
      }
      FUN_005d8620(local_e3c,&DAT_00c600fd);
      local_8 = 0x400;
      uVar4 = FUN_004df92b(&DAT_00c90014);
      iVar3 = (*pcVar1)(local_c,uVar4,0,0,local_e3c,&local_8);
      if (iVar3 == 0) {
        pcVar2 = (char *)FUN_004df92b(&DAT_00c900d8);
        _sprintf(local_63c,pcVar2,local_e3c);
        iVar3 = (*DAT_00cc7746)(0x80000002,local_63c,0,0x20019,&local_10);
        if (iVar3 == 0) {
          local_8 = 0x100;
          uVar4 = FUN_004df92b(&DAT_00c8ffc8);
          (*pcVar1)(local_10,uVar4,0,0,param_2 + 0x581,&local_8);
          local_8 = 0x100;
          uVar4 = FUN_004df92b(&DAT_00c8ffb8);
          (*pcVar1)(local_10,uVar4,0,0,param_2 + 0x681,&local_8);
          local_8 = 0x100;
          uVar4 = FUN_004df92b(&DAT_00c900c8);
          (*pcVar1)(local_10,uVar4,0,0,param_2 + 0x181,&local_8);
          (*DAT_00cc773e)(local_10);
        }
      }
      (*DAT_00cc773e)(local_c);
    }
    (*DAT_00cc773e)(local_14);
    FUN_0087e4fb();
  }
  return local_18;
}

