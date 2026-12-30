// FUN_0055b2e0 at 0055b2e0

/* WARNING (jumptable): Unable to track spacebase fully for stack */

undefined4 __fastcall FUN_0055b2e0(int param_1)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint *extraout_ECX;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  int unaff_EBX;
  undefined4 unaff_ESI;
  char *pcVar14;
  int unaff_EDI;
  int *piVar15;
  int *piVar16;
  char *pcVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined8 uStack_1a4;
  undefined1 *puStack_1a0;
  int local_198;
  undefined1 local_194 [4];
  undefined8 uStack_190;
  undefined2 uStack_188;
  undefined1 auStack_110 [4];
  int iStack_10c;
  uint local_108 [32];
  uint local_88 [33];
  
  uStack_1a4 = CONCAT44(&stack0xfffffffc,unaff_ESI);
  bVar19 = DAT_007a0be0 == 0;
  *(undefined4 *)(param_1 + 0x18) = 1;
  local_194 = (undefined1  [4])param_1;
  if (bVar19) {
    FUN_005737c0();
  }
  puVar2 = FUN_00573720();
  iVar3 = FUN_0056e300(0x14,0x10,0,0,(undefined4 *)(puVar2 + 8));
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0055fd10();
  }
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar5 = *(char **)(param_1 + 4);
    iVar3 = (int)local_108 - (int)pcVar5;
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar3] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    puVar6 = FUN_006b94b0(local_108,"windows\\");
    puVar6 = puVar6 + 2;
    puVar13 = puVar6;
    do {
      uVar8 = *puVar13;
      *(char *)(((int)local_88 - (int)puVar6) + (int)puVar13) = (char)uVar8;
      puVar13 = (uint *)((int)puVar13 + 1);
    } while ((char)uVar8 != '\0');
    *(char *)puVar6 = '\0';
    piVar7 = FUN_00575c80(&local_198);
    uVar4 = (**(code **)(*(int *)*piVar7 + 8))();
    puVar13 = extraout_ECX;
    if (local_198 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(local_198 + 4) + 4) + 4 + local_198);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      puVar13 = extraout_ECX_00;
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
        puVar13 = extraout_ECX_01;
      }
      local_198 = 0;
    }
    switch(uVar4) {
    case 1:
      puVar13 = local_88;
      pcVar5 = "%sfrench\\%s.fre";
      break;
    case 2:
      puVar13 = local_108;
      pcVar5 = "%sgerman\\%s.ger";
      break;
    case 3:
      puVar13 = local_88;
      pcVar5 = "%sitalian\\%s.ita";
      break;
    case 4:
      pcVar5 = "%sspanish\\%s.spa";
      break;
    case 5:
      puVar13 = local_108;
      pcVar5 = "%spolish\\%s.pl";
      break;
    case 6:
      pcVar5 = "%sczech\\%s.cz";
      break;
    case 7:
      puVar13 = local_88;
      pcVar5 = "%japanese\\%s.jp";
      break;
    case 8:
      puVar13 = local_108;
      pcVar5 = "%russian\\%s.ru";
      break;
    default:
      pcVar5 = "%senglish\\%s.eng";
    }
    FUN_00570730(puVar13,(char *)&uStack_190,pcVar5);
    piVar7 = (int *)FUN_00638690("");
    piVar7 = (int *)*piVar7;
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar7[1] + 4) + 8 + (int)piVar7));
    }
    FUN_0059f710();
    if (piVar7 == (int *)0x0) {
      return 0;
    }
    piVar16 = &iStack_10c;
    iVar3 = (**(code **)(*piVar7 + 4))(&uStack_190);
    if (iVar3 == 0) {
      FUN_00570730(auStack_110,(char *)&local_198,"%senglish\\%s.eng");
    }
    piVar11 = *(int **)(unaff_EBX + 0x20);
    piVar9 = (int *)(**(code **)(*piVar7 + 8))(&puStack_1a0,&local_198,0);
    piVar15 = (int *)*piVar9;
    if (piVar15 != (int *)*piVar11) {
      if (piVar15 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar15 + 4) + 4 + (int)piVar15));
      }
      piVar15 = (int *)*piVar11;
      *piVar11 = *piVar9;
      if (piVar15 != (int *)0x0) {
        piVar15 = (int *)(*(int *)(*piVar15 + 4) + (int)piVar15);
        uVar8 = InterlockedDecrement(piVar15 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    iVar3 = *piVar11;
    if (piVar16 != (int *)0x0) {
      piVar16 = (int *)(*(int *)(*piVar16 + 4) + (int)piVar16);
      uVar8 = InterlockedDecrement(piVar16 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar16 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar3 == 0) {
      FUN_004320d2();
      piVar7 = (int *)(*(int *)(piVar7[1] + 4) + 4 + (int)piVar7);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) != 0) {
        return 0;
      }
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
      return 0;
    }
    piVar7 = (int *)(*(int *)(piVar7[1] + 4) + 4 + (int)piVar7);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
    goto LAB_0055b689;
  }
  piVar7 = FUN_00575c80(&local_198);
  uVar4 = (**(code **)(*(int *)*piVar7 + 8))();
  if (local_198 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(local_198 + 4) + 4) + 4 + local_198);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  switch(uVar4) {
  case 1:
    uStack_190 = 0x5c68636e657266;
    break;
  case 2:
    uStack_190 = 0x5c6e616d726567;
    break;
  case 3:
    uStack_190 = 0x5c6e61696c617469;
    uStack_188 = (ushort)uStack_188._1_1_ << 8;
    goto LAB_0055b7d9;
  case 4:
    uStack_190 = 0x5c6873696e617073;
    goto LAB_0055b7d5;
  case 5:
    uStack_190 = 0x5c6873696c6f70;
    break;
  case 6:
    uStack_190 = CONCAT17(uStack_190._7_1_,0x5c6863657a63);
    break;
  case 7:
    uStack_190 = 0x6573656e6170616a;
    uStack_188 = 0x5c;
    goto LAB_0055b7d9;
  case 8:
    uStack_190 = 0x5c6e616973737572;
    uStack_188 = (ushort)uStack_188._1_1_ << 8;
    goto LAB_0055b7d9;
  default:
    uStack_190 = 0x5c6873696c676e65;
LAB_0055b7d5:
    uStack_188 = (ushort)uStack_188._1_1_ << 8;
LAB_0055b7d9:
  }
  pcVar5 = *(char **)(param_1 + 4);
  pcVar10 = pcVar5;
  do {
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  pcVar17 = local_194 + 3;
  do {
    pcVar14 = pcVar17 + 1;
    pcVar17 = pcVar17 + 1;
  } while (*pcVar14 != '\0');
  pcVar14 = pcVar5;
  for (uVar8 = (uint)((int)pcVar10 - (int)pcVar5) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar17 = *(undefined4 *)pcVar14;
    pcVar14 = pcVar14 + 4;
    pcVar17 = pcVar17 + 4;
  }
  for (uVar8 = (int)pcVar10 - (int)pcVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar17 = *pcVar14;
    pcVar14 = pcVar14 + 1;
    pcVar17 = pcVar17 + 1;
  }
  piVar7 = FUN_00575c80(&local_198);
  uVar4 = (**(code **)(*(int *)*piVar7 + 8))();
  if (local_198 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(local_198 + 4) + 4) + 4 + local_198);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  switch(uVar4) {
  case 1:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = &DAT_0072662e;
    break;
  case 2:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = 0x65642e;
    break;
  case 3:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = &DAT_0074692e;
    break;
  case 4:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = 0x73652e;
    break;
  case 5:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = 0x6c702e;
    break;
  case 6:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = &DAT_007a632e;
    break;
  case 7:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = &DAT_00706a2e;
    break;
  case 8:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      pcVar5 = (char *)((int)puVar18 + 1);
      puVar18 = (undefined4 *)((int)puVar18 + 1);
    } while (*pcVar5 != '\0');
    *puVar18 = 0x75722e;
    break;
  default:
    puVar18 = (undefined4 *)(local_194 + 3);
    do {
      puVar12 = puVar18;
      puVar18 = (undefined4 *)((int)puVar12 + 1);
    } while (*(char *)((int)puVar12 + 1) != '\0');
    *(undefined4 *)((int)puVar12 + 1) = 0x676e652e;
    *(undefined1 *)((int)puVar12 + 5) = 0;
  }
  piVar7 = *(int **)(param_1 + 0x20);
  piVar15 = (int *)0x0;
  piVar11 = (int *)(**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 8) + 0xcc) + 0xf0) + 8))
                             (&local_198,&uStack_190);
  piVar16 = (int *)*piVar11;
  if (piVar16 != (int *)*piVar7) {
    if (piVar16 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar16 + 4) + 4 + (int)piVar16));
    }
    piVar16 = (int *)*piVar7;
    *piVar7 = *piVar11;
    if (piVar16 != (int *)0x0) {
      piVar16 = (int *)(*(int *)(*piVar16 + 4) + (int)piVar16);
      uVar8 = InterlockedDecrement(piVar16 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar16 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  iVar3 = *piVar7;
  if (piVar15 != (int *)0x0) {
    piVar7 = (int *)(*(int *)(*piVar15 + 4) + (int)piVar15);
    uVar8 = InterlockedDecrement(piVar7 + 1);
    if ((uVar8 & 0x3fff) == 0) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (iVar3 == 0) {
    pcVar5 = *(char **)(unaff_EDI + 4);
    uStack_1a4 = 0x5c6873696c676e65;
    pcVar10 = pcVar5;
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    pcVar17 = &stack0xfffffe5b;
    do {
      pcVar14 = pcVar17 + 1;
      pcVar17 = pcVar17 + 1;
    } while (*pcVar14 != '\0');
    pcVar14 = pcVar5;
    for (uVar8 = (uint)((int)pcVar10 - (int)pcVar5) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar17 = *(undefined4 *)pcVar14;
      pcVar14 = pcVar14 + 4;
      pcVar17 = pcVar17 + 4;
    }
    for (uVar8 = (int)pcVar10 - (int)pcVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar17 = *pcVar14;
      pcVar14 = pcVar14 + 1;
      pcVar17 = pcVar17 + 1;
    }
    puVar18 = (undefined4 *)&stack0xfffffe5b;
    do {
      puVar12 = puVar18;
      puVar18 = (undefined4 *)((int)puVar12 + 1);
    } while (*(char *)((int)puVar12 + 1) != '\0');
    piVar7 = *(int **)(unaff_EDI + 0x20);
    *(undefined4 *)((int)puVar12 + 1) = 0x676e652e;
    *(undefined1 *)((int)puVar12 + 5) = 0;
    piVar11 = (int *)(**(code **)(**(int **)(*(int *)(*(int *)(unaff_EDI + 8) + 0xcc) + 0xf0) + 8))
                               (&stack0xfffffe54,&stack0xfffffe5c,0);
    piVar16 = (int *)*piVar11;
    if (piVar16 != (int *)*piVar7) {
      if (piVar16 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar16 + 4) + 4 + (int)piVar16));
      }
      piVar16 = (int *)*piVar7;
      *piVar7 = *piVar11;
      if (piVar16 != (int *)0x0) {
        piVar16 = (int *)(*(int *)(*piVar16 + 4) + (int)piVar16);
        uVar8 = InterlockedDecrement(piVar16 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar16 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    iVar3 = *piVar7;
    if (piVar15 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(*piVar15 + 4) + (int)piVar15);
      uVar8 = InterlockedDecrement(piVar7 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar3 == 0) {
      FUN_004320d2();
      pcVar5 = *(char **)(unaff_EDI + 4);
      uStack_1a4 = 0x5c6873696c676e65;
      pcVar10 = pcVar5;
      do {
        cVar1 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar1 != '\0');
      pcVar17 = &stack0xfffffe5b;
      do {
        pcVar14 = pcVar17 + 1;
        pcVar17 = pcVar17 + 1;
      } while (*pcVar14 != '\0');
      pcVar14 = pcVar5;
      for (uVar8 = (uint)((int)pcVar10 - (int)pcVar5) >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar17 = *(undefined4 *)pcVar14;
        pcVar14 = pcVar14 + 4;
        pcVar17 = pcVar17 + 4;
      }
      for (uVar8 = (int)pcVar10 - (int)pcVar5 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar17 = *pcVar14;
        pcVar14 = pcVar14 + 1;
        pcVar17 = pcVar17 + 1;
      }
      puVar18 = (undefined4 *)&stack0xfffffe5b;
      do {
        puVar12 = puVar18;
        puVar18 = (undefined4 *)((int)puVar12 + 1);
      } while (*(char *)((int)puVar12 + 1) != '\0');
      *(undefined4 *)((int)puVar12 + 1) = 0x676e652e;
      *(undefined1 *)((int)puVar12 + 5) = 0;
      (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EDI + 8) + 0xcc) + 0xf0) + 8))
                (&stack0xfffffe54,&stack0xfffffe5c,0);
      piVar7 = (int *)FUN_0040c733();
      iVar3 = *piVar7;
      if (piVar15 != (int *)0x0) {
        piVar15 = (int *)(*(int *)(*piVar15 + 4) + (int)piVar15);
        uVar8 = InterlockedDecrement(piVar15 + 1);
        if ((uVar8 & 0x3fff) == 0) {
          if (0x4000 < (uVar8 & 0x7ffc000)) {
            (**(code **)(*piVar15 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      if (iVar3 == 0) {
        FUN_004320d2();
        return 0;
      }
    }
  }
LAB_0055b689:
  FUN_00560110(*(int **)(unaff_EDI + 0x20),*(int *)(unaff_EDI + 8));
  return 1;
}

