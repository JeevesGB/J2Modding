// FUN_005cad90 at 005cad90

/* WARNING: Removing unreachable block (ram,0x005cb6d5) */
/* WARNING: Removing unreachable block (ram,0x005cb740) */
/* WARNING: Removing unreachable block (ram,0x005cb747) */
/* WARNING: Removing unreachable block (ram,0x005cb757) */
/* WARNING: Removing unreachable block (ram,0x005cb772) */
/* WARNING: Removing unreachable block (ram,0x005cb7aa) */
/* WARNING: Removing unreachable block (ram,0x005cb7df) */
/* WARNING: Removing unreachable block (ram,0x005cb7fa) */
/* WARNING: Removing unreachable block (ram,0x005cb806) */
/* WARNING: Removing unreachable block (ram,0x005cb80f) */
/* WARNING: Removing unreachable block (ram,0x005cb827) */
/* WARNING: Removing unreachable block (ram,0x005cb841) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __fastcall FUN_005cad90(int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int unaff_EBP;
  int *unaff_ESI;
  int iVar13;
  int *piVar14;
  int *unaff_EDI;
  int *piVar15;
  int *piVar16;
  int *piStack_e8;
  int *local_e4;
  int *local_e0;
  int *local_dc [2];
  undefined1 local_d4 [43];
  undefined1 auStack_a9 [5];
  undefined1 local_a4 [4];
  undefined1 local_a0 [51];
  undefined4 uStack_6d;
  undefined1 auStack_68 [31];
  undefined4 uStack_49;
  undefined1 local_44 [64];
  
  if (*(int *)(param_1 + 0xd8) == 0) {
    pcVar2 = (char *)(param_1 + 0x78);
    iVar6 = 1 - (int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[(int)&uStack_49 + iVar6] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    puVar11 = &uStack_49;
    do {
      puVar10 = puVar11;
      puVar11 = (undefined4 *)((int)puVar10 + 1);
    } while (*(char *)((int)puVar10 + 1) != '\0');
    *(undefined4 *)((int)puVar10 + 1) = 0x6c6f622e;
    *(undefined1 *)((int)puVar10 + 5) = 0;
    FUN_006485d0();
    FUN_00639880();
    FUN_005cced0();
    FUN_00640c60();
    FUN_00641680((int *)(param_1 + 0xb8),(char *)((int)&uStack_49 + 1),(int *)&local_e4,0);
    piVar4 = local_e4;
    if (local_e4 != *(int **)(param_1 + 0xd0)) {
      if (local_e4 != (int *)0x0) {
        InterlockedIncrement(local_e4 + 1);
      }
      iVar6 = *(int *)(param_1 + 0xd0);
      *(int **)(param_1 + 0xd0) = piVar4;
      if (iVar6 != 0) {
        FUN_005a0220();
      }
    }
    piVar5 = *(int **)(param_1 + 0xd0);
    if (piVar5 != (int *)0x0) {
      InterlockedIncrement(piVar5 + 1);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((piVar4 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar4 + 1), (uVar3 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
    pcVar2 = (char *)(param_1 + 0x78);
    iVar6 = 1 - (int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[(int)(auStack_a9 + iVar6)] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    puVar11 = (undefined4 *)auStack_a9;
    do {
      puVar10 = puVar11;
      puVar11 = (undefined4 *)((int)puVar10 + 1);
    } while (*(char *)((int)puVar10 + 1) != '\0');
    *(undefined4 *)((int)puVar10 + 1) = 0x6968732e;
    *(undefined1 *)((int)puVar10 + 5) = 0;
    FUN_006485d0();
    FUN_00639880();
    FUN_005cced0();
    FUN_00640c60();
    FUN_00641680((int *)(param_1 + 0xb8),auStack_a9 + 1,(int *)&local_e4,0);
    if (local_e4 != *(int **)(param_1 + 0xd4)) {
      if (local_e4 != (int *)0x0) {
        InterlockedIncrement(local_e4 + 1);
      }
      iVar6 = *(int *)(param_1 + 0xd4);
      *(int **)(param_1 + 0xd4) = local_e4;
      if (iVar6 != 0) {
        FUN_005a0220();
      }
    }
    piVar4 = *(int **)(param_1 + 0xd4);
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement(piVar4 + 1);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if ((local_e4 != (int *)0x0) &&
       (uVar3 = InterlockedDecrement(local_e4 + 1), (uVar3 & 0x3fff) == 0)) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*local_e4 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0xd8) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) == 0) {
      FUN_00694c90((int *)local_dc);
      FUN_005cf820();
      FUN_00639880();
      FUN_00639b10();
      FUN_0059f710();
    }
    else {
      pcVar2 = (char *)(param_1 + 0x38);
      iVar6 = 1 - (int)pcVar2;
      do {
        cVar1 = *pcVar2;
        pcVar2[(int)(auStack_a9 + iVar6)] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      puVar11 = (undefined4 *)auStack_a9;
      do {
        puVar10 = puVar11;
        puVar11 = (undefined4 *)((int)puVar10 + 1);
      } while (*(char *)((int)puVar10 + 1) != '\0');
      *(undefined4 *)((int)puVar10 + 1) = 0x6d6f6547;
      *(undefined4 *)((int)puVar10 + 5) = 0x6c64622e;
      *(undefined1 *)((int)puVar10 + 9) = 0;
      piVar4 = (int *)FUN_006a3940();
      iVar6 = *piVar4;
      if (iVar6 != *(int *)(param_1 + 0x24)) {
        if (iVar6 != 0) {
          InterlockedIncrement((LONG *)(iVar6 + 4));
        }
        iVar6 = *(int *)(param_1 + 0x24);
        *(int *)(param_1 + 0x24) = *piVar4;
        if (iVar6 != 0) {
          FUN_005a0220();
        }
      }
      FUN_005f8c70();
      FUN_00694c90((int *)&local_e0);
      FUN_005cf820();
      FUN_006a3750((int *)(param_1 + -0xa0c),param_1 + 0x1c,(int *)(*(int *)(param_1 + 0x10) + 8));
      FUN_006a3480(local_dc[0],(int *)(param_1 + 0xb8),auStack_a9 + 1,(int *)&local_e4);
      FUN_005a6610();
      FUN_0059f710();
      FUN_0059f710();
      local_dc[0] = local_e0;
    }
    if (local_dc[0] != (int *)0x0) {
      FUN_0056f130();
      return;
    }
  }
  else {
    pcVar2 = (char *)(param_1 + 0x78);
    iVar6 = 1 - (int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[(int)(auStack_a9 + iVar6)] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    puVar11 = (undefined4 *)auStack_a9;
    do {
      puVar10 = puVar11;
      puVar11 = (undefined4 *)((int)puVar10 + 1);
    } while (*(char *)((int)puVar10 + 1) != '\0');
    *(undefined4 *)((int)puVar10 + 1) = 0x656e6f7a;
    *(undefined4 *)((int)puVar10 + 5) = 0x647a2e30;
    *(undefined2 *)((int)puVar10 + 9) = 0x66;
    piVar4 = (int *)(auStack_a9 + 1);
    (**(code **)**(undefined4 **)(param_1 + 0xb8))(local_d4);
    piVar5 = FUN_00571db0();
    iVar6 = FUN_0056e300(0x70,0x10,0,0,piVar5);
    if (iVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = FUN_005cdc30(&local_e0);
    }
    *(undefined4 *)(param_1 + 0xc0) = uVar7;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    (**(code **)(*local_e0 + 0x14))(local_d4,4);
    if (local_dc[0] != (int *)0x0) {
      piVar5 = FUN_00571db0();
      uVar7 = FUN_0056e300(-(uint)((int)(ZEXT48(local_dc[0]) * 8 >> 0x20) != 0) |
                           (uint)(ZEXT48(local_dc[0]) * 8),0x10,0,0,piVar5);
      *(undefined4 *)(param_1 + 0xc4) = uVar7;
      (**(code **)(*piStack_e8 + 0x14))(uVar7,(int)local_dc[0] * 8);
    }
    if (((uint)local_dc[0] & 1) != 0) {
      (**(code **)(*piStack_e8 + 0x14))(&local_e4,2);
    }
    (**(code **)(*piStack_e8 + 0x14))(&local_e0,4);
    if (piStack_e8 != (int *)0x0) {
      piVar4 = FUN_00571db0();
      iVar6 = FUN_0056e300(-(uint)((int)(ZEXT48(piStack_e8) * 0x30 >> 0x20) != 0) |
                           (uint)(ZEXT48(piStack_e8) * 0x30),0x80,0,0,piVar4);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar13 = (int)piStack_e8 + -1;
        if (-1 < iVar13) {
          puVar11 = (undefined4 *)(iVar6 + 0x14);
          do {
            puVar11[5] = 0x3f800000;
            *puVar11 = 0x3f800000;
            puVar11[-5] = 0x3f800000;
            puVar11[3] = 0;
            puVar11[-1] = 0;
            puVar11[4] = 0;
            puVar11[-4] = 0;
            puVar11[1] = 0;
            puVar11[-3] = 0;
            puVar11[6] = 0;
            puVar11[2] = 0;
            puVar11[-2] = 0;
            puVar11 = puVar11 + 0xc;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
        }
      }
      *(int *)(param_1 + 0xcc) = iVar6;
      (**(code **)(unaff_EBP + 0x14))(iVar6,(int)piStack_e8 * 0x30);
      piVar4 = FUN_00571db0();
      iVar6 = FUN_0056e300(-(uint)((int)(ZEXT48(piStack_e8) * 0x40 >> 0x20) != 0) |
                           (uint)(ZEXT48(piStack_e8) * 0x40),0x10,0,0,piVar4);
      if (iVar6 == 0) {
        iVar6 = 0;
      }
      else {
        iVar13 = (int)piStack_e8 + -1;
        if (-1 < iVar13) {
          puVar11 = (undefined4 *)(iVar6 + 0x14);
          do {
            puVar11[5] = 0x3f800000;
            *puVar11 = 0x3f800000;
            puVar11[-5] = 0x3f800000;
            puVar11[3] = 0;
            puVar11[-1] = 0;
            puVar11[4] = 0;
            puVar11[-4] = 0;
            puVar11[1] = 0;
            puVar11[-3] = 0;
            puVar11[6] = 0;
            puVar11[2] = 0;
            puVar11[-2] = 0;
            puVar11 = puVar11 + 0x10;
            iVar13 = iVar13 + -1;
          } while (-1 < iVar13);
        }
      }
      *(int *)(param_1 + 200) = iVar6;
      piVar4 = (int *)0x0;
      if (piStack_e8 != (int *)0x0) {
        iVar13 = 0;
        iVar6 = 0;
        do {
          puVar8 = (undefined8 *)(*(int *)(param_1 + 0xcc) + iVar6);
          iVar12 = *(int *)(param_1 + 200);
          *(undefined8 *)(iVar12 + iVar13) = *puVar8;
          iVar12 = iVar12 + iVar13;
          *(undefined8 *)(iVar12 + 8) = puVar8[1];
          *(undefined8 *)(iVar12 + 0x10) = puVar8[2];
          *(undefined8 *)(iVar12 + 0x18) = puVar8[3];
          *(undefined8 *)(iVar12 + 0x20) = puVar8[4];
          *(undefined8 *)(iVar12 + 0x28) = puVar8[5];
          FUN_004186ee();
          iVar6 = iVar6 + 0x30;
          *(undefined4 *)(*(int *)(param_1 + 200) + 0x3c + iVar13) = 0;
          piVar4 = (int *)((int)piVar4 + 1);
          iVar13 = iVar13 + 0x40;
        } while (piVar4 < piStack_e8);
      }
    }
    if ((**(byte **)(*(int *)(param_1 + 0xc0) + 0x68) & 3) == 0) {
      DAT_0076b498 = 0x46abe000;
    }
    else {
      DAT_0076b498 = 0x472fc800;
    }
    iVar6 = *(int *)(param_1 + 0xd0);
    piVar5 = unaff_ESI;
    if (*(int *)(iVar6 + 8) != 0) {
      iVar13 = *(int *)(iVar6 + 8);
      piVar4 = (int *)(iVar13 + 0xc);
      *piVar4 = *piVar4 + 1;
      FUN_0063f4a0(&stack0xffffff0c,*(int *)(iVar13 + 4));
      if (unaff_ESI != (int *)0x0) {
        InterlockedIncrement(unaff_ESI + 1);
      }
      FUN_005b12e0(param_1 + -0xa14,(undefined4 *)&stack0xffffff00,*(int **)(param_1 + 0xbc));
      piVar4 = piVar5;
      if ((piVar5 != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(piVar5 + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar5 = (int *)(*(int *)(iVar6 + 8) + 0xc);
      *piVar5 = *piVar5 + -1;
      piVar5 = (int *)0x0;
      FUN_005ccf90((int *)(param_1 + 0xd0));
      if ((unaff_ESI != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(unaff_ESI + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*unaff_ESI + 0xc))();
        }
        FUN_0056f130();
      }
    }
    local_e0 = (int *)(*(int *)(param_1 + 0xd4) + 8);
    iVar6 = *local_e0;
    piVar16 = (int *)(iVar6 + 0xc);
    *piVar16 = *piVar16 + 1;
    FUN_0063f4a0(&stack0xffffff0c,*(int *)(iVar6 + 4));
    (**(code **)(*piVar5 + 0x14))(&stack0xffffff08,4);
    FUN_006485d0();
    FUN_005cd630();
    piVar16 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      do {
        (**(code **)(*piVar5 + 0x14))(&stack0xffffff0c,4);
        piVar14 = (int *)(*(int *)(param_1 + 0x2c) + (int)piVar16 * 4);
        piVar9 = FUN_0061cf30(&local_e4);
        iVar6 = *piVar9;
        if (iVar6 != *piVar14) {
          if (iVar6 != 0) {
            InterlockedIncrement((LONG *)(iVar6 + 4));
          }
          piVar15 = (int *)*piVar14;
          *piVar14 = *piVar9;
          if ((piVar15 != (int *)0x0) &&
             (uVar3 = InterlockedDecrement(piVar15 + 1), (uVar3 & 0x3fff) == 0)) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar15 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        piVar9 = local_e4;
        if (local_e4 != (int *)0x0) {
          uVar3 = InterlockedDecrement(local_e4 + 1);
          if ((uVar3 & 0x3fff) == 0) {
            if (0x4000 < (uVar3 & 0x7ffc000)) {
              (**(code **)(*piVar9 + 0xc))();
            }
            FUN_0056f130();
          }
          local_e4 = (int *)0x0;
        }
        FUN_006485d0();
        piVar16 = (int *)((int)piVar16 + 1);
      } while (piVar16 < piVar4);
    }
    *(int *)(*piStack_e8 + 0xc) = *(int *)(*piStack_e8 + 0xc) + -1;
    FUN_005ccf90((int *)(param_1 + 0xd4));
    pcVar2 = (char *)(param_1 + 0x38);
    iVar6 = 1 - (int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[(int)&uStack_6d + iVar6] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    puVar11 = &uStack_6d;
    do {
      puVar10 = puVar11;
      puVar11 = (undefined4 *)((int)puVar10 + 1);
    } while (*(char *)((int)puVar10 + 1) != '\0');
    *(undefined4 *)((int)puVar10 + 1) = 0x6664732e;
    *(undefined1 *)((int)puVar10 + 5) = 0;
    FUN_005c5c50((undefined4 *)(param_1 + 0xb8),(int *)(param_1 + -0xa14));
    FUN_005c5b30((int *)(param_1 + -0xa14),(undefined4 *)(param_1 + 0xb8));
    FUN_006485d0();
    if (*(int *)(param_1 + -0xa04) != 0) {
      FUN_006882b0();
    }
    if (*(int *)(param_1 + -0xa00) != 0) {
      FUN_00626c60(*(int *)(param_1 + -0xa00));
    }
    FUN_006485d0();
    FUN_005c9d60();
    FUN_006485d0();
    *(undefined4 *)(param_1 + 0x28) = 1;
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
    if ((unaff_EDI != (int *)0x0) &&
       (uVar3 = InterlockedDecrement(unaff_EDI + 1), (uVar3 & 0x3fff) == 0)) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*unaff_EDI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

