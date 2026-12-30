// FUN_0075feb8 at 0075feb8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_0075feb8(int param_1,long param_2,int param_3,int param_4,int param_5,int param_6,
                     char *param_7,size_t *param_8,int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_15b8 [4096];
  undefined1 auStack_5b8 [400];
  char acStack_428 [512];
  char acStack_228 [512];
  undefined1 auStack_28 [4];
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_14;
  uint local_10;
  int iStack_c;
  char *pcStack_8;
  
  pcStack_8 = (char *)0x75fec5;
  iVar1 = FUN_0075fc29();
  if (iVar1 == 0) {
    return (ulonglong)local_10 << 0x20;
  }
  pcStack_8 = (char *)FUN_0075fdfb();
  uStack_14 = 0xf;
  if (((param_6 == 0) || (param_5 != 0)) &&
     ((param_8 == (size_t *)0x0 || ((*param_8 == 0 || (param_7 != (char *)0x0)))))) {
    if (param_1 == 0) {
      uVar9 = 2;
      goto LAB_0075ff22;
    }
    if (param_3 == 0) {
      uVar9 = 8;
      goto LAB_0075ff22;
    }
    if (param_4 == 0) {
      uVar9 = 9;
      goto LAB_0075ff22;
    }
    if (*param_8 != 0) {
      _memset(param_7,0,*param_8);
    }
    if (param_9 != (int *)0x0) {
      *param_9 = 0;
    }
    iVar1 = (*DAT_00a2db18)(1,auStack_5b8);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 3;
LAB_0075ff68:
      FUN_0075fd9f();
      goto LAB_00760228;
    }
    if (pcStack_8 == (char *)0x0) {
      iVar1 = (*DAT_00a2db1c)(param_1);
      if (iVar1 != 0) goto LAB_0075ffb9;
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 5;
LAB_007601d1:
      (*DAT_00a2db2c)();
      goto LAB_0075ff68;
    }
    uVar9 = FUN_0075fdba();
    iVar1 = (*DAT_00a2db1c)(uVar9);
    if (iVar1 == 0) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 4;
      goto LAB_007601d1;
    }
LAB_0075ffb9:
    iVar3 = (*DAT_00a2db34)(2,1,6);
    iStack_c = iVar3;
    if (iVar3 == -1) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 6;
      goto LAB_007601d1;
    }
    uStack_24 = 2;
    uVar9 = (*DAT_00a2db3c)(*(undefined4 *)**(undefined4 **)(iVar1 + 0xc));
    uStack_20 = (*DAT_00a2db38)(uVar9);
    lVar5 = param_2;
    if (pcStack_8 != (char *)0x0) {
      pcVar4 = _strrchr(pcStack_8,0x3a);
      if (pcVar4 == (char *)0x0) {
        lVar5 = 0x50;
      }
      else {
        lVar5 = _atol(pcVar4 + 1);
      }
    }
    uStack_22 = (*DAT_00a2db10)(lVar5);
    iVar1 = (*DAT_00a2db28)(iVar3,&uStack_24,0x10);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 7;
LAB_007601e7:
      (*DAT_00a2db30)(iStack_c);
      (*DAT_00a2db2c)();
      FUN_0075fd9f();
      goto LAB_00760228;
    }
    if (param_6 == 0) {
      FUN_005d8620(acStack_428,&DAT_00c6cba4);
    }
    else {
      _sprintf(acStack_428,s_Content_length___d_Content_type__00c7d71c,param_6,s_binary_00c7d744);
    }
    if (pcStack_8 == (char *)0x0) {
      _sprintf(acStack_228,s__s___s_HTTP_1_0_Accept______Host_00c7d6a0,param_3,param_4,param_1,
               s_http_req_00c7d710,acStack_428);
    }
    else {
      _sprintf(acStack_228,s__s_http____s__d__s_HTTP_1_0_User_00c7d6dc,param_3,param_1,param_2,
               param_4);
    }
    sVar6 = _strlen(acStack_228);
    iVar1 = (*DAT_00a2db24)(iVar3,acStack_228,sVar6,0);
    if ((iVar1 == -1) ||
       ((param_6 != 0 && (iVar1 = (*DAT_00a2db24)(iVar3,param_5,param_6,0), iVar1 == -1)))) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 10;
      goto LAB_007601e7;
    }
    sVar6 = 0;
    do {
      _memset(acStack_228,0,0x200);
      uVar7 = (*DAT_00a2db20)(iStack_c,acStack_228,0x1ff,0);
      if (uVar7 == 0xffffffff) {
        uVar2 = (*DAT_00a2db14)();
        uVar9 = 0xb;
        goto LAB_007601e7;
      }
      if ((0 < (int)uVar7) && (sVar6 < *param_8)) {
        uVar8 = *param_8 - sVar6;
        if (uVar7 <= uVar8) {
          uVar8 = uVar7;
        }
        FID_conflict__memcpy(param_7 + sVar6,acStack_228,uVar8);
        uVar8 = *param_8 - sVar6;
        if (uVar7 <= *param_8 - sVar6) {
          uVar8 = uVar7;
        }
        sVar6 = sVar6 + uVar8;
      }
    } while (uVar7 != 0);
    *param_8 = sVar6;
    if (((param_9 != (int *)0x0) && (*param_9 = 0, *param_8 != 0)) &&
       (iVar1 = _sscanf(param_7,s_HTTP__d__d__d___A_Za_z0_9___00c7d684,&local_10,auStack_28,
                        &pcStack_8,auStack_15b8), iVar1 == 4)) {
      *param_9 = (int)pcStack_8;
    }
    iVar1 = (*DAT_00a2db30)(iStack_c);
    if (iVar1 != 0) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 0xc;
      goto LAB_007601d1;
    }
    iVar1 = (*DAT_00a2db2c)();
    if (iVar1 != 0) {
      uVar2 = (*DAT_00a2db14)();
      uVar9 = 0xd;
      goto LAB_0075ff68;
    }
    uVar9 = 0xe;
    FUN_0075fd9f();
  }
  else {
    uVar9 = 1;
LAB_0075ff22:
    FUN_0075fd9f();
  }
  uVar2 = 0;
LAB_00760228:
  return CONCAT44(uVar2,uVar9);
}

