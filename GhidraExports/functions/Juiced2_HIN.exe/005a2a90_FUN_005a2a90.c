// FUN_005a2a90 at 005a2a90

/* WARNING: Removing unreachable block (ram,0x005a2b46) */
/* WARNING: Removing unreachable block (ram,0x005a2b59) */
/* WARNING: Removing unreachable block (ram,0x005a2b65) */
/* WARNING: Removing unreachable block (ram,0x005a2b6e) */

undefined4 __thiscall FUN_005a2a90(void *this,undefined4 *param_1)

{
  uint *lpAddend;
  char cVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char *pcVar5;
  undefined *puVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  LONG LVar13;
  int iVar14;
  int iVar15;
  int *unaff_ESI;
  int iVar16;
  int *piVar17;
  int *piStack_4c;
  undefined4 *puStack_3c;
  int local_38;
  int *piStack_34;
  void *local_30;
  uint uStack_2c;
  int iStack_28;
  undefined1 auStack_24 [4];
  undefined4 auStack_20 [7];
  
  pcVar8 = (char *)((int)this + 0x70);
  pcVar5 = pcVar8;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  local_30 = this;
  if (DAT_007a0be0 == 0) {
    piStack_4c = (int *)0x5a2acb;
    FUN_005737c0();
  }
  piStack_4c = (int *)0x5a2ad0;
  puVar6 = FUN_00573720();
  piStack_4c = (int *)0x0;
  piVar7 = (int *)FUN_0056e300(pcVar5 + (5 - ((int)this + 0x71)),0x10,0,0,(undefined4 *)(puVar6 + 8)
                              );
  iVar14 = (int)piVar7 - (int)pcVar8;
  do {
    cVar1 = *pcVar8;
    pcVar8[iVar14] = cVar1;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  puVar10 = (undefined4 *)((int)piVar7 + -1);
  do {
    puVar9 = puVar10;
    puVar10 = (undefined4 *)((int)puVar9 + 1);
  } while (*(char *)((int)puVar9 + 1) != '\0');
  *(undefined4 *)((int)puVar9 + 1) = 0x6d39642e;
  *(undefined1 *)((int)puVar9 + 5) = 0;
  piStack_4c = (int *)0x0;
  piVar17 = piVar7;
  (*(code *)**(undefined4 **)*param_1)(&local_38);
  if (unaff_ESI == (int *)0x0) {
    FUN_0056e3b0((int)piVar7);
    return 0;
  }
  FUN_0056e3b0((int)piVar7);
  FUN_0060c900(auStack_20);
  piVar7 = (int *)&DAT_00000004;
  (**(code **)(*unaff_ESI + 0x14))(auStack_24);
  iVar14 = 0;
  local_30 = (void *)0x0;
  if (uStack_2c != 0) {
    do {
      (**(code **)(*piStack_4c + 0x24))(0x68);
      piVar11 = *(int **)(*(int *)((int)this + 0x28) + 0x14);
      puVar10 = FUN_0060eeb0();
      puStack_3c = puVar10;
      FUN_0060bf60(piVar11,&local_38,(int *)&puStack_3c);
      FUN_0056e3b0((int)puVar10);
      (**(code **)(*piVar17 + 0x14))(&iStack_28,4);
      (**(code **)(*piVar7 + 0x14))(&uStack_2c,4);
      iVar15 = iVar14 * 100 + unaff_ESI[0x18];
      iVar14 = iVar14 + 1;
      iVar2 = *(int *)(iVar15 + 0x58);
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      piVar11 = (int *)FUN_0060e120(&piStack_4c,*(undefined4 *)(iVar15 + 0x54),
                                    *(int **)(iVar15 + 0x50));
      iVar16 = *piVar11;
      if (iVar16 != *(int *)(iVar15 + 0x58)) {
        if (iVar16 != 0) {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar16 + 4) + 4) + 8 + iVar16));
        }
        iVar3 = *(int *)(iVar15 + 0x58);
        *(int *)(iVar15 + 0x58) = iVar16;
        if (iVar3 != 0) {
          piVar11 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
          uVar12 = InterlockedDecrement(piVar11 + 1);
          if ((uVar12 & 0x3fff) == 0) {
            if (0x4000 < (uVar12 & 0x7ffc000)) {
              (**(code **)(*piVar11 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      if (puStack_3c != (undefined4 *)0x0) {
        piVar11 = (int *)(*(int *)(puStack_3c[1] + 4) + 4 + (int)puStack_3c);
        uVar12 = InterlockedDecrement(piVar11 + 1);
        if ((uVar12 & 0x3fff) == 0) {
          if (0x4000 < (uVar12 & 0x7ffc000)) {
            (**(code **)(*piVar11 + 0xc))();
          }
          FUN_0056f130();
        }
        puStack_3c = (undefined4 *)0x0;
      }
      if (iVar14 < unaff_ESI[0x19]) {
        iVar16 = iVar14 * 100;
        do {
          piVar11 = (int *)(iVar16 + 0x58 + unaff_ESI[0x18]);
          if (*(int *)(iVar16 + 0x58 + unaff_ESI[0x18]) != iVar2) break;
          iVar14 = iVar14 + 1;
          iVar3 = *(int *)(iVar15 + 0x58);
          iVar16 = iVar16 + 100;
          local_38 = iVar16;
          if (iVar3 != *piVar11) {
            if (iVar3 != 0) {
              InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
            }
            iVar3 = *piVar11;
            *piVar11 = *(int *)(iVar15 + 0x58);
            if (iVar3 != 0) {
              piVar11 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
              lpAddend = (uint *)(piVar11 + 1);
              uVar12 = InterlockedDecrement((LONG *)lpAddend);
              iVar16 = local_38;
              if ((uVar12 & 0x3fff) == 0) {
                if (0x4000 < (uVar12 & 0x7ffc000)) {
                  (**(code **)(*piVar11 + 0xc))();
                }
                LVar13 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
                iVar16 = local_38;
                if ((LVar13 - 0x4000U & 0x7ffffff) == 0) {
                  uVar12 = *lpAddend;
                  pcVar4 = *(code **)(*piVar11 + 8);
                  *lpAddend = 0xd0d0d0d0;
                  (*pcVar4)(~(uVar12 >> 0x1f) & 1);
                  iVar16 = local_38;
                }
              }
            }
          }
        } while (iVar14 < unaff_ESI[0x19]);
      }
      if (iVar2 != 0) {
        piVar11 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
        uVar12 = InterlockedDecrement(piVar11 + 1);
        if ((uVar12 & 0x3fff) == 0) {
          if (0x4000 < (uVar12 & 0x7ffc000)) {
            (**(code **)(*piVar11 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar11 = piStack_34;
      if (piStack_34 != (int *)0x0) {
        uVar12 = InterlockedDecrement(piStack_34 + 1);
        if ((uVar12 & 0x3fff) == 0) {
          if (0x4000 < (uVar12 & 0x7ffc000)) {
            (**(code **)(*piVar11 + 0xc))();
          }
          FUN_0056f130();
        }
        piStack_34 = (int *)0x0;
      }
      local_30 = (void *)((int)local_30 + 1);
      this = unaff_ESI;
    } while (local_30 < uStack_2c);
  }
  if (iStack_28 != 0) {
    piVar7 = (int *)(*(int *)(*(int *)(iStack_28 + 4) + 4) + 4 + iStack_28);
    uVar12 = InterlockedDecrement(piVar7 + 1);
    if ((uVar12 & 0x3fff) == 0) {
      if (0x4000 < (uVar12 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar7 = piStack_4c;
  if ((piStack_4c != (int *)0x0) &&
     (uVar12 = InterlockedDecrement(piStack_4c + 1), (uVar12 & 0x3fff) == 0)) {
    if (0x4000 < (uVar12 & 0x7ffc000)) {
      (**(code **)(*piVar7 + 0xc))();
    }
    FUN_0056f130();
  }
  return 1;
}

