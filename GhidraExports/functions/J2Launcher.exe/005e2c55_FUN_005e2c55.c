// FUN_005e2c55 at 005e2c55

/* WARNING: Instruction at (ram,0x005e3f2e) overlaps instruction at (ram,0x005e3f2d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x005e3f28) */
/* WARNING: Removing unreachable block (ram,0x005e3f2f) */
/* WARNING: Removing unreachable block (ram,0x005e3f2e) */
/* WARNING: Removing unreachable block (ram,0x005e3add) */

uint FUN_005e2c55(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  char cVar4;
  byte bVar11;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  int extraout_ECX;
  undefined4 *unaff_EBP;
  int unaff_EDI;
  undefined8 uVar12;
  undefined1 auStack_20bc [20];
  undefined4 uStack_20a8;
  undefined4 uStack_20a4;
  undefined *puStack_20a0;
  
  FUN_005d811c();
  FUN_004e4d5e();
  unaff_EBP[-1] = 0;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 1;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 2;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 3;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 4;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 5;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 6;
  FUN_004e4d5e();
  *(undefined1 *)(unaff_EBP + -1) = 7;
  puStack_20a0 = (undefined *)0x5e2d0e;
  _eh_vector_constructor_iterator_
            (unaff_EBP + -0xd3,0x34,0x10,(_func_void_void_ptr *)&LAB_006170f0,FUN_004e4b6b);
  *(undefined1 *)(unaff_EBP + -1) = 8;
  puStack_20a0 = (undefined *)0x5e2d2c;
  _eh_vector_constructor_iterator_
            (unaff_EBP + -0x1ff,0x34,0x10,(_func_void_void_ptr *)&LAB_006170f0,FUN_004e4b6b);
  *(undefined1 *)(unaff_EBP + -1) = 9;
  puStack_20a0 = (undefined *)0x5e2d4a;
  _eh_vector_constructor_iterator_
            (unaff_EBP + -0x2e9,0x34,0x10,(_func_void_void_ptr *)&LAB_006170f0,FUN_004e4b6b);
  *(undefined1 *)(unaff_EBP + -1) = 10;
  uVar5 = FUN_004e1cbf();
  unaff_EBP[-0x80d] = uVar5;
  unaff_EBP[-0x80e] = unaff_EBP[-0x80d];
  *(undefined1 *)(unaff_EBP + -1) = 0xb;
  uVar5 = FUN_004e1e13();
  unaff_EBP[-0x746] = auStack_20bc;
  FUN_004e1cbf(uVar5);
  uVar5 = FUN_00617770(unaff_EBP + -0x760);
  unaff_EBP[-0x80f] = uVar5;
  FUN_004e4b6b();
  *(undefined1 *)(unaff_EBP + -1) = 10;
  FUN_004e4b6b();
  uVar5 = FUN_004e1cbf();
  unaff_EBP[-0x810] = uVar5;
  unaff_EBP[-0x811] = unaff_EBP[-0x810];
  *(undefined1 *)(unaff_EBP + -1) = 0xc;
  uVar5 = FUN_004e1e13();
  unaff_EBP[-0x761] = auStack_20bc;
  FUN_004e1cbf(uVar5);
  uVar5 = FUN_00617770(unaff_EBP + -0x77b);
  unaff_EBP[-0x812] = uVar5;
  FUN_004e4b6b();
  *(undefined1 *)(unaff_EBP + -1) = 10;
  FUN_004e4b6b();
  uVar5 = FUN_004e1cbf();
  unaff_EBP[-0x813] = uVar5;
  unaff_EBP[-0x814] = unaff_EBP[-0x813];
  *(undefined1 *)(unaff_EBP + -1) = 0xd;
  uVar5 = FUN_004e1e13();
  unaff_EBP[-0x77c] = auStack_20bc;
  FUN_004e1cbf(uVar5);
  uVar5 = FUN_00617770(unaff_EBP + -0x796);
  unaff_EBP[-0x815] = uVar5;
  FUN_004e4b6b();
  *(undefined1 *)(unaff_EBP + -1) = 10;
  FUN_004e4b6b();
  uVar5 = FUN_004e1cbf();
  unaff_EBP[-0x816] = uVar5;
  unaff_EBP[-0x817] = unaff_EBP[-0x816];
  *(undefined1 *)(unaff_EBP + -1) = 0xe;
  uVar5 = FUN_004e1e13();
  unaff_EBP[-0x797] = auStack_20bc;
  FUN_004e1cbf(uVar5);
  uVar5 = FUN_00617770(unaff_EBP + -0x7b1);
  unaff_EBP[-0x818] = uVar5;
  FUN_004e4b6b();
  *(undefined1 *)(unaff_EBP + -1) = 10;
  FUN_004e4b6b();
  uVar5 = FUN_004e1cbf();
  unaff_EBP[-0x819] = uVar5;
  unaff_EBP[-0x81a] = unaff_EBP[-0x819];
  *(undefined1 *)(unaff_EBP + -1) = 0xf;
  uVar5 = FUN_004e1e13();
  unaff_EBP[-0x7b2] = auStack_20bc;
  FUN_004e1cbf(uVar5);
  uVar5 = FUN_00617770(unaff_EBP + -0x7cc);
  unaff_EBP[-0x81b] = uVar5;
  FUN_004e4b6b();
  *(undefined1 *)(unaff_EBP + -1) = 10;
  FUN_004e4b6b();
  uVar5 = FUN_004e1cbf();
  unaff_EBP[-0x81c] = uVar5;
  unaff_EBP[-0x81d] = unaff_EBP[-0x81c];
  *(undefined1 *)(unaff_EBP + -1) = 0x10;
  uVar5 = FUN_004e1e13();
  unaff_EBP[-0x7cd] = auStack_20bc;
  FUN_004e1cbf(uVar5);
  uVar5 = FUN_00617770(unaff_EBP + -0x7e7);
  unaff_EBP[-0x81e] = uVar5;
  FUN_004e4b6b();
  *(undefined1 *)(unaff_EBP + -1) = 10;
  FUN_004e4b6b();
  if (DAT_00a0b6a8 == 0) {
    FUN_004968ae();
  }
  unaff_EBP[-0xd4] = 0x40;
  unaff_EBP[-0x702] = 0x1018;
  unaff_EBP[-0x706] = 0xc;
  unaff_EBP[-0x705] = DAT_00ae9f98;
  unaff_EBP[-0x704] = DAT_00ae9f9c;
  unaff_EBP[-0x703] = 0x92f74339;
  puStack_20a0 = &DAT_00619dd0;
  uStack_20a4 = 0x5e3065;
  uVar5 = FUN_004e111c();
  unaff_EBP[-0x115] = uVar5;
  if (unaff_EBP[-0x115] == -0x3f10f6c5) {
    if ((uint)unaff_EBP[-0xd4] < (uint)unaff_EBP[-0x700]) {
      unaff_EBP[-0xd4] = unaff_EBP[-0x700];
      unaff_EBP[-0x115] = 0x74cb2299;
    }
    else {
      unaff_EBP[-0x115] = unaff_EBP[-0x701];
      FID_conflict__memcpy(unaff_EBP + -0xff,unaff_EBP + -0x6ff,unaff_EBP[-0x700]);
      unaff_EBP[-0xd4] = unaff_EBP[-0x700];
    }
  }
  if (unaff_EBP[-0x115] == -0x3f10f6c5) {
    unaff_EBP[-0x707] = 0x28;
    unaff_EBP[-0x71b] = 7;
    unaff_EBP[-0x71a] = DAT_00ae9f98;
    unaff_EBP[-0x719] = DAT_00ae9f9c;
    unaff_EBP[-0x718] = 1;
    puStack_20a0 = (undefined *)0x5e321d;
    iVar6 = FUN_00617010();
    puStack_20a0 = *(undefined **)(iVar6 + 8);
    uStack_20a4 = 0x5e3225;
    uVar5 = FUN_004e111c();
    unaff_EBP[-0x115] = uVar5;
    if (unaff_EBP[-0x115] == -0x3f10f6c5) {
      unaff_EBP[-0x115] = unaff_EBP[-0x725];
      FID_conflict__memcpy(unaff_EBP + -0x107,unaff_EBP + -0x724,0x10);
    }
    if (unaff_EBP[-0x115] == -0x3f10f6c5) {
      unaff_EBP[-0x726] = 0x28;
      unaff_EBP[-0x73b] = 7;
      unaff_EBP[-0x73a] = DAT_00ae9f98;
      unaff_EBP[-0x739] = DAT_00ae9f9c;
      unaff_EBP[-0x738] = 2;
      puStack_20a0 = (undefined *)0x5e33a7;
      iVar6 = FUN_00617010();
      puStack_20a0 = *(undefined **)(iVar6 + 8);
      uStack_20a4 = 0x5e33af;
      uVar5 = FUN_004e111c();
      unaff_EBP[-0x115] = uVar5;
      if (unaff_EBP[-0x115] == -0x3f10f6c5) {
        unaff_EBP[-0x115] = unaff_EBP[-0x745];
        FID_conflict__memcpy(unaff_EBP + -0x103,unaff_EBP + -0x744,0x10);
      }
      if (unaff_EBP[-0x115] == -0x3f10f6c5) {
        FUN_004e1e02();
        while( true ) {
          iVar6 = FUN_004e1e13();
          iVar7 = FUN_004e1e13();
          if (iVar7 <= iVar6) break;
          iVar6 = FUN_004e1e13();
          iVar7 = FUN_004e1e13();
          if (iVar6 == iVar7) {
            FUN_004e1e02();
            while( true ) {
              iVar6 = FUN_004e1e13();
              iVar7 = FUN_004e1e13();
              if (iVar7 <= iVar6) break;
              FUN_004e1e13();
              uVar5 = FUN_004e1cbf();
              unaff_EBP[-0x81f] = uVar5;
              unaff_EBP[-0x820] = unaff_EBP[-0x81f];
              *(undefined1 *)(unaff_EBP + -1) = 0x11;
              FUN_004e1e13();
              FUN_004e1e13();
              FUN_004e1e13();
              FUN_004e1e02();
              *(undefined1 *)(unaff_EBP + -1) = 10;
              FUN_004e4b6b();
              FUN_004e4eb5();
            }
          }
          else {
            iVar6 = FUN_004e1e13();
            iVar7 = FUN_004e1e13();
            if (iVar6 == iVar7) {
              FUN_004e1e02();
              while( true ) {
                iVar6 = FUN_004e1e13();
                iVar7 = FUN_004e1e13();
                if (iVar7 <= iVar6) break;
                FUN_004e1e13();
                uVar5 = FUN_004e1cbf();
                unaff_EBP[-0x821] = uVar5;
                unaff_EBP[-0x822] = unaff_EBP[-0x821];
                *(undefined1 *)(unaff_EBP + -1) = 0x12;
                FUN_004e1e13();
                iVar6 = FUN_004e1e13();
                iVar7 = FUN_004e1e13();
                unaff_EDI = iVar6 + iVar7;
                FUN_004e1e13();
                FUN_004e1e02();
                *(undefined1 *)(unaff_EBP + -1) = 10;
                FUN_004e4b6b();
                FUN_004e4eb5();
              }
            }
            else {
              iVar6 = FUN_004e1e13();
              iVar7 = FUN_004e1e13();
              if (iVar6 == iVar7) {
                FUN_004e1e02();
                while( true ) {
                  iVar6 = FUN_004e1e13();
                  iVar7 = FUN_004e1e13();
                  if (iVar7 <= iVar6) break;
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_00617270();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  iVar6 = FUN_004e1e13();
                  iVar7 = FUN_004e1e13();
                  unaff_EDI = iVar6 * iVar7;
                  FUN_004e1e13();
                  FUN_006172a0();
                  FUN_004e4eb5();
                }
              }
              else {
                FUN_004e1e02();
                while( true ) {
                  iVar6 = FUN_004e1e13();
                  iVar7 = FUN_004e1e13();
                  if (iVar7 <= iVar6) break;
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e13();
                  FUN_004e1e02();
                  FUN_004e4eb5();
                }
              }
            }
          }
          FUN_004e4eb5();
        }
        FUN_004e1e02();
        while( true ) {
          iVar6 = FUN_004e1e13();
          iVar7 = FUN_004e1e13();
          if (iVar7 <= iVar6) break;
          FUN_004e1e13();
          uVar3 = FUN_004e1e13();
          iVar6 = FUN_004e1e13();
          *(undefined1 *)(iVar6 + -0xbe8 + (int)unaff_EBP) = uVar3;
          FUN_004e4eb5();
        }
        if ((DAT_00a0b6a8 != 0) || (DAT_00adcfdc == -0x251d6ded)) {
          FUN_0057ae04();
          puVar2 = PTR_DAT_00a11700;
          puVar1 = (undefined4 *)unaff_EBP[3];
          *(undefined4 *)(PTR_DAT_00a11700 + 0x279) = puVar1[2];
          *(undefined4 *)(puVar2 + 0x324) = *puVar1;
          *(undefined4 *)(puVar2 + 0x52) = puVar1[3];
          *(uint *)(puVar2 + 0x1e) = puVar1[1] << 4 | (uint)puVar1[1] >> 0x1c;
          do {
            unaff_EBP[-0x806] = 0xc0ef093b;
            *(undefined1 *)(unaff_EBP + -1) = 9;
          } while (&DAT_00000004 <= &stack0xffffdf70);
          uStack_20a8 = 0xd4db4117;
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
                    /* WARNING: Call to offcut address within same function */
          uVar12 = func_0x005e3b7f();
          bVar11 = (byte)((ulonglong)uVar12 >> 8);
          cVar4 = (char)uVar12;
          pcVar9 = (char *)CONCAT22((short)((ulonglong)uVar12 >> 0x10),
                                    CONCAT11(bVar11 + *(char *)((int)((ulonglong)uVar12 >> 0x20) +
                                                               0x42240481) +
                                             (*(byte *)((int)uVar12 + 0x5d7563) < bVar11),cVar4));
          *pcVar9 = *pcVar9 + cVar4;
          pcVar8 = (char *)(unaff_EDI + -0x78a9dbcc);
          *pcVar8 = *pcVar8 + cVar4;
          if (*pcVar8 == '\0') {
            pcVar9 = (char *)CONCAT31((int3)((uint)pcVar9 >> 8),cVar4);
          }
          pcVar8 = (char *)(CONCAT31((int3)((uint)pcVar9 >> 8),(char)pcVar9 + ']') + 1);
          *pcVar8 = *pcVar8 + (char)pcVar8;
          *(char *)(extraout_ECX + -0x75) =
               *(char *)(extraout_ECX + -0x75) + (char)((ulonglong)uVar12 >> 0x20);
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          LOCK();
          UNLOCK();
          return (uint)pcVar8 & 0xffffff04;
        }
        unaff_EBP[-0x805] = 0xc0ef093b;
        *(undefined1 *)(unaff_EBP + -1) = 9;
        _eh_vector_destructor_iterator_(unaff_EBP + -0x2e9,0x34,0x10,FUN_004e4b6b);
        *(undefined1 *)(unaff_EBP + -1) = 8;
        _eh_vector_destructor_iterator_(unaff_EBP + -0x1ff,0x34,0x10,FUN_004e4b6b);
        *(undefined1 *)(unaff_EBP + -1) = 7;
        _eh_vector_destructor_iterator_(unaff_EBP + -0xd3,0x34,0x10,FUN_004e4b6b);
        *(undefined1 *)(unaff_EBP + -1) = 6;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 5;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 4;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 3;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 2;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 1;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 0;
        FUN_004e4b6b();
        unaff_EBP[-1] = 0xffffffff;
        FUN_004e4b6b();
        uVar10 = unaff_EBP[-0x805];
      }
      else {
        unaff_EBP[-0x7ea] = unaff_EBP[-0x115];
        *(undefined1 *)(unaff_EBP + -1) = 9;
        _eh_vector_destructor_iterator_(unaff_EBP + -0x2e9,0x34,0x10,FUN_004e4b6b);
        *(undefined1 *)(unaff_EBP + -1) = 8;
        _eh_vector_destructor_iterator_(unaff_EBP + -0x1ff,0x34,0x10,FUN_004e4b6b);
        *(undefined1 *)(unaff_EBP + -1) = 7;
        _eh_vector_destructor_iterator_(unaff_EBP + -0xd3,0x34,0x10,FUN_004e4b6b);
        *(undefined1 *)(unaff_EBP + -1) = 6;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 5;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 4;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 3;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 2;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 1;
        FUN_004e4b6b();
        *(undefined1 *)(unaff_EBP + -1) = 0;
        FUN_004e4b6b();
        unaff_EBP[-1] = 0xffffffff;
        FUN_004e4b6b();
        uVar10 = unaff_EBP[-0x7ea];
      }
    }
    else {
      unaff_EBP[-0x7e9] = unaff_EBP[-0x115];
      *(undefined1 *)(unaff_EBP + -1) = 9;
      _eh_vector_destructor_iterator_(unaff_EBP + -0x2e9,0x34,0x10,FUN_004e4b6b);
      *(undefined1 *)(unaff_EBP + -1) = 8;
      _eh_vector_destructor_iterator_(unaff_EBP + -0x1ff,0x34,0x10,FUN_004e4b6b);
      *(undefined1 *)(unaff_EBP + -1) = 7;
      _eh_vector_destructor_iterator_(unaff_EBP + -0xd3,0x34,0x10,FUN_004e4b6b);
      *(undefined1 *)(unaff_EBP + -1) = 6;
      FUN_004e4b6b();
      *(undefined1 *)(unaff_EBP + -1) = 5;
      FUN_004e4b6b();
      *(undefined1 *)(unaff_EBP + -1) = 4;
      FUN_004e4b6b();
      *(undefined1 *)(unaff_EBP + -1) = 3;
      FUN_004e4b6b();
      *(undefined1 *)(unaff_EBP + -1) = 2;
      FUN_004e4b6b();
      *(undefined1 *)(unaff_EBP + -1) = 1;
      FUN_004e4b6b();
      *(undefined1 *)(unaff_EBP + -1) = 0;
      FUN_004e4b6b();
      unaff_EBP[-1] = 0xffffffff;
      FUN_004e4b6b();
      uVar10 = unaff_EBP[-0x7e9];
    }
  }
  else {
    unaff_EBP[-0x7e8] = unaff_EBP[-0x115];
    *(undefined1 *)(unaff_EBP + -1) = 9;
    _eh_vector_destructor_iterator_(unaff_EBP + -0x2e9,0x34,0x10,FUN_004e4b6b);
    *(undefined1 *)(unaff_EBP + -1) = 8;
    _eh_vector_destructor_iterator_(unaff_EBP + -0x1ff,0x34,0x10,FUN_004e4b6b);
    *(undefined1 *)(unaff_EBP + -1) = 7;
    _eh_vector_destructor_iterator_(unaff_EBP + -0xd3,0x34,0x10,FUN_004e4b6b);
    *(undefined1 *)(unaff_EBP + -1) = 6;
    FUN_004e4b6b();
    *(undefined1 *)(unaff_EBP + -1) = 5;
    FUN_004e4b6b();
    *(undefined1 *)(unaff_EBP + -1) = 4;
    FUN_004e4b6b();
    *(undefined1 *)(unaff_EBP + -1) = 3;
    FUN_004e4b6b();
    *(undefined1 *)(unaff_EBP + -1) = 2;
    FUN_004e4b6b();
    *(undefined1 *)(unaff_EBP + -1) = 1;
    FUN_004e4b6b();
    *(undefined1 *)(unaff_EBP + -1) = 0;
    FUN_004e4b6b();
    unaff_EBP[-1] = 0xffffffff;
    FUN_004e4b6b();
    uVar10 = unaff_EBP[-0x7e8];
  }
  ExceptionList = (void *)unaff_EBP[-3];
  *unaff_EBP = unaff_EBP[1];
  unaff_EBP[1] = 0x770004c2;
  return uVar10;
}

