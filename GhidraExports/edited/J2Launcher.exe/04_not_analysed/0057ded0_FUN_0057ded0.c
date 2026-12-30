// FUN_0057ded0 at 0057ded0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0057ded0(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  code *pcVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined1 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uStack_1410;
  undefined4 *puStack_140c;
  char *pcStack_1408;
  undefined4 *puStack_1404;
  char *pcStack_1400;
  undefined4 **ppuStack_13fc;
  undefined4 uStack_13ec;
  int local_13e8;
  undefined4 local_13cc;
  undefined1 local_13c8;
  undefined1 local_13c7;
  undefined1 local_13c6;
  undefined1 local_13c5;
  undefined4 local_13c4;
  undefined4 *puStack_13c0;
  int iStack_13bc;
  uint local_13b8;
  undefined4 uStack_13b4;
  undefined4 local_13b0;
  undefined4 *apuStack_13ac [7];
  undefined4 auStack_1390 [16];
  undefined4 uStack_1350;
  char acStack_134c [4];
  char cStack_1348;
  char cStack_1347;
  char cStack_1346;
  char acStack_132c [256];
  char acStack_122c [476];
  undefined1 auStack_1050 [8];
  undefined1 auStack_1048 [8];
  byte bStack_1040;
  undefined1 uStack_103f;
  undefined1 uStack_103e;
  undefined1 uStack_103d;
  undefined1 auStack_1030 [12];
  undefined4 auStack_1024 [7];
  undefined1 auStack_1008 [2048];
  undefined1 auStack_808 [4];
  char cStack_804;
  char acStack_803 [2039];
  undefined4 uStack_c;
  
  uStack_c = 0x57dee0;
  local_13e8 = 0;
  local_13c8 = 0x12;
  local_13c7 = 0;
  local_13c6 = 0;
  local_13c5 = 0;
  local_13c4 = CONCAT22(local_13c4._2_2_,0x24);
  if (4 < DAT_00a10d20) {
    ppuStack_13fc = (undefined4 **)&local_13cc;
    pcStack_1400 = (char *)0x20019;
    puStack_1404 = (undefined4 *)0x0;
    pcStack_1408 = s_SYSTEM_MountedDevices_00c66924;
    puStack_140c = (undefined4 *)0x80000002;
    uStack_1410 = 0x57df51;
    iVar7 = (*DAT_00cc7746)();
    if (iVar7 != 0) {
      return 0xffffffff;
    }
  }
  ppuStack_13fc = (undefined4 **)0x41;
  uStack_13ec = CONCAT13(0x41,(undefined3)uStack_13ec);
  puVar11 = param_1;
  do {
    puStack_1404 = &local_13b0;
    pcStack_1400 = s______c___00c6693c;
    pcStack_1408 = (char *)0x57df9c;
    local_13b8 = (uint)ppuStack_13fc;
    (*DAT_00cc787e)();
    ppuStack_13fc = apuStack_13ac;
    apuStack_13ac[0] = (undefined4 *)((uint)apuStack_13ac[0] & 0xffffff);
    pcStack_1400 = (char *)0x57dfaf;
    iVar7 = (*DAT_00cc75ca)();
    pcVar4 = DAT_00cc7596;
    if (iVar7 == 5) {
      apuStack_13ac[0]._0_3_ = (uint3)(ushort)apuStack_13ac[0];
      if (DAT_00a10d20 < 5) {
        puStack_13c0 = (undefined4 *)0x0;
        uStack_1410 = 0x80000000;
      }
      else {
        puStack_13c0 = (undefined4 *)0x3;
        uStack_1410 = 0xc0000000;
      }
      ppuStack_13fc = (undefined4 **)0x0;
      pcStack_1400 = (char *)0x0;
      puStack_1404 = (undefined4 *)0x3;
      pcStack_1408 = (char *)0x0;
      puStack_140c = puStack_13c0;
      iVar7 = (*DAT_00cc7596)(&local_13b0);
      if (iVar7 == -1) {
        pcStack_1400 = (char *)(*pcVar4)(&local_13cc,0x80000000,3,0,3,0);
        if (pcStack_1400 == (char *)0xffffffff) {
          ppuStack_13fc = (undefined4 **)local_13cc;
          pcStack_1400 = (char *)0x57e3b0;
          (*DAT_00cc773e)();
          return 0xfffffff5;
        }
        puStack_1404 = apuStack_13ac[0];
        pcStack_1408 = (char *)0x57e02e;
        ppuStack_13fc = (undefined4 **)puVar11;
        FUN_0057d0a0();
      }
      else {
        puVar13 = auStack_1024;
        for (iVar9 = 0x200; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        puVar13 = &local_13b0;
        uVar17 = 0x800;
        puVar16 = auStack_1024;
        uVar15 = 0;
        uVar14 = 0;
        (*DAT_00cc75ae)(iVar7,0x41018,0,0,puVar16,0x800,puVar13,0);
        puVar12 = puVar11;
        for (iVar9 = 0x1f; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        }
        puVar11[3] = 0;
        *(undefined1 *)(puVar11 + 4) = uVar15;
        *puVar11 = CONCAT31(CONCAT21(CONCAT11(bStack_1040,uStack_103f),uStack_103e),uStack_103d);
        puStack_140c = (undefined4 *)
                       CONCAT31(puStack_140c._1_3_,(char)puStack_140c + (bStack_1040 & 0xf));
        puVar11[2] = 2;
        puVar11[1] = iVar7;
        (*DAT_00cc75de)(&uStack_1410,puVar13,0x20);
        FUN_0057ddb0(puVar11,&uStack_1410,6,auStack_1050,0x40,1);
        pcVar4 = DAT_00cc787e;
        (*DAT_00cc787e)(puVar16,&DAT_00c66904,auStack_1048);
        (*pcVar4)(uVar17,s___16s_00c668fc,&bStack_1040);
        (*pcVar4)(uVar14,&DAT_00c668f4,auStack_1030);
        uVar5 = local_13b8;
        if (4 < DAT_00a10d20) {
          puVar13 = auStack_1390;
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
          ppuStack_13fc = (undefined4 **)local_13b8;
          puStack_1404 = auStack_1390;
          pcStack_1400 = s__DosDevices__c__00c6690c;
          pcStack_1408 = (char *)0x57e162;
          (*pcVar4)();
          ppuStack_13fc = (undefined4 **)&iStack_13bc;
          pcStack_1400 = auStack_1008;
          puStack_1404 = &uStack_13b4;
          pcStack_1408 = (char *)0x0;
          puStack_140c = auStack_1390;
          uStack_1410 = local_13cc;
          uStack_13b4 = 3;
          iStack_13bc = 0x800;
          iVar7 = (*DAT_00cc7742)();
          if (iVar7 != 0) goto LAB_0057e36f;
          iVar7 = 0;
          if (0 < iStack_13bc) {
            do {
              puVar2 = auStack_1008 + iVar7;
              iVar9 = iVar7 / 2;
              iVar7 = iVar7 + 2;
              auStack_808[iVar9] = *puVar2;
            } while (iVar7 < iStack_13bc);
          }
          ppuStack_13fc = (undefined4 **)uVar5;
          puStack_1404 = &uStack_1350;
          pcStack_1400 = &DAT_00c66920;
          pcStack_1408 = (char *)0x57e1e0;
          (*DAT_00cc787e)();
          pcVar8 = &cStack_804;
          pcVar10 = acStack_134c;
          cVar3 = cStack_804;
          while (cVar3 != '#') {
            *pcVar10 = cVar3;
            pcVar1 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
            pcVar8 = pcVar8 + 1;
            cVar3 = *pcVar1;
          }
          pcVar8 = pcVar8 + 1;
          *pcVar10 = '\0';
          pcVar10 = acStack_132c;
          cVar3 = *pcVar8;
          while (cVar3 != '#') {
            *pcVar10 = cVar3;
            pcVar1 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
            pcVar8 = pcVar8 + 1;
            cVar3 = *pcVar1;
          }
          cVar3 = pcVar8[1];
          *pcVar10 = '\0';
          pcVar10 = acStack_122c;
          while (cVar3 != '#') {
            *pcVar10 = cVar3;
            pcVar10 = pcVar10 + 1;
            cVar3 = pcVar8[2];
            pcVar8 = pcVar8 + 1;
          }
          if (((((acStack_134c[0] == 'U') && (acStack_134c[1] == 'S')) && (acStack_134c[2] == 'B'))
              && ((acStack_134c[3] == 'S' && (cStack_1348 == 'T')))) &&
             ((cStack_1347 == 'O' && (cStack_1346 == 'R')))) {
            ppuStack_13fc = (undefined4 **)PTR_DAT_00ae927c;
            pcStack_1400 = (char *)0x57e2ba;
            iVar7 = FUN_0047573d();
            if (iVar7 != 0) {
              ppuStack_13fc = (undefined4 **)PTR_DAT_00ae927c;
              pcStack_1400 = (char *)0x57e2cd;
              iVar7 = FUN_0047577f();
              if (iVar7 == 0) {
                ppuStack_13fc = (undefined4 **)PTR_DAT_00ae927c;
                pcStack_1400 = (char *)0x57e2df;
                iVar7 = FUN_0047573d();
                if ((iVar7 == 0) || (*(ushort *)(PTR_DAT_00ae927c + 0x94) < 3)) goto LAB_0057e330;
              }
              ppuStack_13fc = (undefined4 **)puVar11[1];
              pcStack_1400 = (char *)0x57e300;
              (*DAT_00cc74aa)();
              pcStack_1400 = (char *)0x0;
              puStack_1404 = (undefined4 *)0x0;
              pcStack_1408 = (char *)0x3;
              puStack_140c = (undefined4 *)0x0;
              uStack_1410 = local_13c4;
              iVar7 = (*DAT_00cc7596)(&uStack_13b4,0x80000000);
              if (iVar7 == -1) {
                ppuStack_13fc = (undefined4 **)local_13cc;
                pcStack_1400 = (char *)0x57e3c7;
                (*DAT_00cc773e)();
                return 0xfffffff5;
              }
              puVar11[2] = 3;
              puVar11[1] = iVar7;
            }
          }
        }
      }
LAB_0057e330:
      puVar11 = puVar11 + 0x1f;
      local_13e8 = local_13e8 + 1;
      if (local_13e8 == param_2) break;
    }
LAB_0057e36f:
    bVar6 = uStack_13ec._3_1_ + 1;
    ppuStack_13fc = (undefined4 **)(uint)bVar6;
    uStack_13ec = CONCAT13(bVar6,(undefined3)uStack_13ec);
  } while (bVar6 < 0x5b);
  ppuStack_13fc = (undefined4 **)local_13cc;
  pcStack_1400 = (char *)0x57e38c;
  (*DAT_00cc773e)();
  _DAT_00ad2a74 = uStack_13ec;
  _DAT_00ad2ad0 = param_1;
  return uStack_13ec;
}

