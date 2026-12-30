// FUN_0057eaf0 at 0057eaf0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0057eaf0(void)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 unaff_ESI;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iStack_5e98;
  int iStack_5e94;
  undefined4 uStack_5e8c;
  undefined4 *puStack_5e88;
  int iStack_5e84;
  int iStack_5e80;
  undefined4 uStack_5e7c;
  undefined1 auStack_5e78 [4];
  undefined4 uStack_5e74;
  undefined4 uStack_5e70;
  undefined4 uStack_5e6c;
  undefined4 local_5e68;
  undefined1 auStack_5e64 [4];
  undefined1 auStack_5e60 [2];
  undefined1 uStack_5e5e;
  undefined1 auStack_5e24 [20];
  undefined1 auStack_5e10 [24];
  undefined1 auStack_5df8 [20];
  char acStack_5de4 [256];
  char acStack_5ce4 [5];
  char acStack_5cdf [1019];
  undefined1 auStack_58e4 [1028];
  undefined1 auStack_54e0 [288];
  char acStack_53c0 [21424];
  int iStack_10;
  undefined4 uStack_4;
  
  uStack_4 = 0x57eafa;
  puStack_5e88 = &local_5e68;
  uStack_5e8c = 0x20019;
  iVar4 = (*DAT_00cc7746)();
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  iStack_5e84 = -(int)auStack_54e0;
  iStack_5e80 = 0;
  iStack_5e94 = 0x41;
  pcVar8 = acStack_53c0;
LAB_0057eb50:
  pcVar3 = DAT_00cc787e;
  (*DAT_00cc787e)(auStack_5e64,s______c___00c6693c,iStack_5e94);
  iVar4 = (*DAT_00cc75ca)(auStack_5e60);
  if (iVar4 == 5) {
    uStack_5e5e = 0;
    puStack_5e88 = (undefined4 *)0x100;
    (*pcVar3)(auStack_5e24,s__DosDevices__c__00c6690c,iStack_5e94);
    uStack_5e8c = 3;
    iVar4 = (*DAT_00cc7742)(uStack_5e7c,auStack_5e24,0,&uStack_5e8c,acStack_5de4,&puStack_5e88);
    if (iVar4 != 0) goto LAB_0057efb5;
    iVar4 = 0;
    if (0 < (int)puStack_5e88) {
      do {
        pcVar7 = acStack_5de4 + iVar4;
        iVar5 = iVar4 / 2;
        iVar4 = iVar4 + 2;
        acStack_5ce4[iVar5] = *pcVar7;
      } while (iVar4 < (int)puStack_5e88);
    }
    (*pcVar3)(pcVar8 + -0x124,&DAT_00c66920,iStack_5e94);
    pcVar3 = DAT_00cc787e;
    pcVar6 = acStack_5ce4 + 4;
    pcVar7 = pcVar8 + -0x120;
    cVar2 = acStack_5ce4[4];
    while (cVar2 != '#') {
      *pcVar7 = cVar2;
      pcVar1 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar1;
    }
    pcVar6 = pcVar6 + 1;
    *pcVar7 = '\0';
    cVar2 = *pcVar6;
    pcVar7 = pcVar8 + -0x100;
    while (cVar2 != '#') {
      *pcVar7 = cVar2;
      pcVar1 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
      cVar2 = *pcVar1;
    }
    cVar2 = pcVar6[1];
    *pcVar7 = '\0';
    pcVar7 = pcVar8;
    while (cVar2 != '#') {
      *pcVar7 = cVar2;
      pcVar7 = pcVar7 + 1;
      cVar2 = pcVar6[2];
      pcVar6 = pcVar6 + 1;
    }
    (*DAT_00cc787e)(auStack_58e4,s_SYSTEM_CurrentControlSet_Enum__s_00c66a7c,pcVar8 + -0x120,
                    pcVar8 + -0x100,pcVar8);
    uStack_5e8c = 1;
    puStack_5e88 = (undefined4 *)0x100;
    iVar4 = (*DAT_00cc7746)(0x80000002,auStack_58e4,0,0x20019,auStack_5e78);
    if (iVar4 == 0) {
      iVar4 = (*DAT_00cc7742)(uStack_5e8c,s_FriendlyName_00c66a6c,0,&stack0xffffa160,auStack_5df8,
                              &stack0xffffa164);
      if (iVar4 == 0) {
        (*pcVar3)(pcVar8 + 0x100,&DAT_00c6691c,auStack_5e10);
      }
      (*DAT_00cc773e)(unaff_ESI);
    }
    iVar4 = (*DAT_00cc7596)(auStack_5e78,0x80000000,3,0,3,0,0);
    if (iVar4 == -1) goto LAB_0057efb5;
    puVar11 = &DAT_00a10d38;
    for (iVar5 = 0x264; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    }
    uStack_5e74 = 0;
    local_5e68 = 0;
    uStack_5e70 = 0;
    uStack_5e6c = 0;
    iVar5 = (*DAT_00cc75ae)(iVar4,0x2d1400,&uStack_5e70,0xc,&DAT_00a10d38,0x990,&uStack_5e74,0);
    pcVar3 = DAT_00cc787e;
    if (iVar5 == 0) {
LAB_0057efaf:
      (*DAT_00cc74aa)(iVar4);
      goto LAB_0057efb5;
    }
    pcVar7 = pcVar8 + 0x200;
    if (DAT_00a10d44 == 0) {
      DAT_00a10d44 = 0x30;
      (*DAT_00cc787e)(pcVar7,&DAT_00c66904,&DAT_00a10d68);
      (*pcVar3)(pcVar8 + 0x209,s___16s_00c668fc,DAT_00a10d44 + 0xa10d40);
      iVar5 = DAT_00a10d44 + 0xa10d50;
    }
    else {
      (*DAT_00cc787e)(pcVar7,&DAT_00c66904,(int)&DAT_00a10d38 + DAT_00a10d44);
      (*pcVar3)(pcVar8 + 0x209,s___16s_00c668fc,(int)&DAT_00a10d38 + DAT_00a10d48);
      iVar5 = (int)&DAT_00a10d38 + DAT_00a10d4c;
    }
    (*DAT_00cc787e)(pcVar8 + 0x21a,&DAT_00c668f4,iVar5);
    iVar5 = iStack_5e84;
    pcVar6 = (char *)(iStack_10 + 0x50);
    iStack_5e98 = 0;
    iVar9 = (int)pcVar7 - (int)pcVar6;
    do {
      cVar2 = *pcVar6;
      pcVar7 = pcVar6 + iVar9;
      pcVar6 = pcVar6 + 1;
      if (cVar2 != *pcVar7) goto LAB_0057efaf;
      iStack_5e98 = iStack_5e98 + 1;
    } while (iStack_5e98 < 8);
    pcVar7 = (char *)(iStack_10 + 0x60);
    iVar10 = 0;
    iVar9 = 0x209 - (int)pcVar7;
    do {
      cVar2 = *pcVar7;
      pcVar6 = pcVar7 + (int)(pcVar8 + iVar9);
      pcVar7 = pcVar7 + 1;
      if (cVar2 != *pcVar6) goto LAB_0057efaf;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x10);
    pcVar7 = (char *)(iStack_10 + 0x74);
    iVar10 = 0;
    iVar9 = (int)(pcVar8 + 0x21a) - (int)pcVar7;
    do {
      cVar2 = *pcVar7;
      pcVar6 = pcVar7 + iVar9;
      pcVar7 = pcVar7 + 1;
      if (cVar2 != *pcVar6) goto LAB_0057efaf;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 4);
    pcVar7 = acStack_5ce4;
    cVar2 = acStack_5ce4[0];
    while (cVar2 != '{') {
      pcVar6 = pcVar7 + 1;
      pcVar7 = pcVar7 + 1;
      cVar2 = *pcVar6;
    }
    pcVar6 = pcVar8 + -0x120;
    iVar9 = 0;
    do {
      cVar2 = *pcVar6;
      pcVar1 = pcVar6 + (int)&PTR_DAT_00c66a68 + iStack_5e84;
      pcVar6 = pcVar6 + 1;
      if (cVar2 != *pcVar1) {
        pcVar6 = pcVar8 + -0x120;
        iVar9 = 0;
        goto LAB_0057ef50;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    pcVar6 = (char *)(iStack_10 + 0x40);
    iVar10 = 0;
    iVar9 = (int)s_ATAPI_00c66a60 - (int)pcVar6;
    do {
      cVar2 = *pcVar6;
      pcVar1 = pcVar6 + iVar9;
      pcVar6 = pcVar6 + 1;
      if (cVar2 != *pcVar1) goto LAB_0057efaf;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 5);
    pcVar7 = pcVar7 + -4;
    goto LAB_0057ef67;
  }
  goto LAB_0057efb5;
  while (iVar9 = iVar9 + 1, iVar9 < 4) {
LAB_0057ef50:
    cVar2 = *pcVar6;
    pcVar1 = pcVar6 + (int)(&DAT_00c66a58 + iStack_5e84);
    pcVar6 = pcVar6 + 1;
    if (cVar2 != *pcVar1) goto LAB_0057efaf;
  }
  pcVar7 = pcVar7 + -3;
LAB_0057ef67:
  if (*pcVar7 + -0x30 == (int)*(char *)(iStack_10 + 1)) {
    *(undefined1 *)(iStack_5e80 + 0x10 + iStack_10) = (undefined1)iStack_5e94;
    iStack_5e80 = iStack_5e80 + 1;
    (*DAT_00cc74aa)(iVar4);
  }
  iStack_5e84 = iVar5 + -0x343;
  pcVar8 = pcVar8 + 0x343;
LAB_0057efb5:
  iStack_5e94 = iStack_5e94 + 1;
  if (0x5a < iStack_5e94) {
    if (iStack_5e80 != 0) {
      iVar4 = iStack_5e80;
      if (1 < iStack_5e80) {
        do {
          iVar4 = iVar4 + -1;
          *(undefined1 *)(iStack_10 + 0x11 + iVar4) = *(undefined1 *)(iStack_10 + 0x10 + iVar4);
        } while (iVar4 != 0);
        *(undefined1 *)(iStack_10 + 0x10) = 0x3f;
      }
      (*DAT_00cc773e)();
      return 0;
    }
    *(undefined1 *)(iStack_10 + 0x10) = 0x3f;
    (*DAT_00cc773e)();
    return 0;
  }
  goto LAB_0057eb50;
}

