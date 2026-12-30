// FUN_00681180 at 00681180

void FUN_00681180(void *param_1)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  LONG LVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  uint local_40;
  uint local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint *local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int local_c;
  
  bVar3 = false;
  bVar2 = false;
  local_40 = 0;
  local_24 = *(int *)((int)param_1 + 0x10);
  local_38 = 0;
  if (*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x14) >> 2 != 0) {
    do {
      puVar14 = (undefined4 *)((int)param_1 + 0x34);
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar14 = 0;
        puVar14 = puVar14 + 1;
      }
      iVar10 = *(int *)(local_24 + 8);
      iVar11 = *(int *)(local_24 + 0xc) - iVar10;
      iVar12 = iVar11 >> 0x1f;
      local_28 = 0;
      if (iVar11 / 0x98 + iVar12 != iVar12) {
        do {
          local_c = local_28 * 0x98;
          iVar12 = *(int *)(local_c + 0x8c + iVar10) - *(int *)(local_c + 0x88 + iVar10);
          piVar15 = (int *)(local_c + 0x88 + iVar10);
          iVar10 = iVar12 >> 0x1f;
          local_2c = 0;
          if (iVar12 / 0x130 + iVar10 != iVar10) {
            do {
              puVar13 = (uint *)(local_2c * 0x130 + *piVar15);
              puVar9 = puVar13 + 0x49;
              local_20 = puVar13;
              if ((puVar13[0x49] != 0) &&
                 ((((iVar10 = *(int *)(local_38 * 4 + *(int *)((int)param_1 + 0x14)),
                    (*(byte *)(iVar10 + 0x108) & 1) != 0 && (*puVar13 == 0)) ||
                   (((*(byte *)(iVar10 + 0x108) & 4) != 0 && (*puVar13 == 3)))) ||
                  ((((*(byte *)(iVar10 + 0x108) & 2) != 0 && (*puVar13 == 2)) ||
                   (iVar10 = __stricmp((char *)(puVar13 + 1),(char *)(iVar10 + 8)), iVar10 == 0)))))
                 ) {
                if (DAT_007d49bc == 0) {
                  bVar2 = true;
                  local_34 = 0;
                  puVar4 = &local_34;
                }
                else {
                  bVar3 = true;
                  puVar4 = (uint *)FUN_00680f40((int)param_1,&local_30,*(char **)(*puVar9 + 0x10),
                                                *puVar13);
                }
                uVar7 = *puVar4;
                if (uVar7 != 0) {
                  InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar7 + 8) + 4) + uVar7 + 0xc));
                }
                if ((bVar2) && (bVar2 = false, local_34 != 0)) {
                  piVar15 = (int *)(*(int *)(*(int *)(local_34 + 8) + 4) + 8 + local_34);
                  puVar13 = (uint *)(piVar15 + 1);
                  uVar5 = InterlockedDecrement((LONG *)puVar13);
                  if ((uVar5 & 0x3fff) == 0) {
                    if (0x4000 < (uVar5 & 0x7ffc000)) {
                      (**(code **)(*piVar15 + 0xc))();
                    }
                    LVar6 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
                    if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                      uVar5 = *puVar13;
                      pcVar1 = *(code **)(*piVar15 + 8);
                      *puVar13 = 0xd0d0d0d0;
                      (*pcVar1)(~(uVar5 >> 0x1f) & 1);
                    }
                  }
                  local_34 = 0;
                  puVar13 = local_20;
                }
                if ((bVar3) && (bVar3 = false, local_30 != 0)) {
                  piVar15 = (int *)(*(int *)(*(int *)(local_30 + 8) + 4) + 8 + local_30);
                  puVar13 = (uint *)(piVar15 + 1);
                  uVar5 = InterlockedDecrement((LONG *)puVar13);
                  if ((uVar5 & 0x3fff) == 0) {
                    if (0x4000 < (uVar5 & 0x7ffc000)) {
                      (**(code **)(*piVar15 + 0xc))();
                    }
                    LVar6 = InterlockedExchangeAdd((LONG *)puVar13,-0x4000);
                    if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                      uVar5 = *puVar13;
                      pcVar1 = *(code **)(*piVar15 + 8);
                      *puVar13 = 0xd0d0d0d0;
                      (*pcVar1)(~(uVar5 >> 0x1f) & 1);
                    }
                  }
                  local_30 = 0;
                  puVar13 = local_20;
                }
                if (uVar7 == 0) {
                  FUN_004320d2();
                  iVar10 = (int)param_1 + 0x14;
                  piVar15 = (int *)(*(int *)((int)param_1 + 0x14) + local_38 * 4);
                  if (*(int *)((int)param_1 + 0x2c) == 0) {
                    iVar12 = *(int *)((int)param_1 + 0x28);
                    iVar11 = 0;
                    piVar16 = (int *)*puVar9;
                    uVar5 = local_40;
                    if (piVar16 != (int *)0x0) {
                      InterlockedIncrement((LONG *)((int)piVar16 + *(int *)(piVar16[2] + 4) + 0xc));
                    }
                    puVar4 = FUN_00681f70(param_1,&iStack_18,piVar16,piVar15,iVar10,iVar11,iVar12,
                                          uVar5);
                    uVar5 = *puVar4;
                    if (uVar5 != *puVar9) {
                      if (uVar5 != 0) {
                        InterlockedIncrement
                                  ((LONG *)(*(int *)(*(int *)(uVar5 + 8) + 4) + uVar5 + 0xc));
                      }
                      uVar5 = *puVar9;
                      *puVar9 = *puVar4;
                      if (uVar5 != 0) {
                        piVar15 = (int *)(*(int *)(*(int *)(uVar5 + 8) + 4) + 8 + uVar5);
                        puVar9 = (uint *)(piVar15 + 1);
                        uVar5 = InterlockedDecrement((LONG *)puVar9);
                        if ((uVar5 & 0x3fff) == 0) {
                          if (0x4000 < (uVar5 & 0x7ffc000)) {
                            (**(code **)(*piVar15 + 0xc))();
                          }
                          LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                            uVar5 = *puVar9;
                            pcVar1 = *(code **)(*piVar15 + 8);
                            *puVar9 = 0xd0d0d0d0;
                            (*pcVar1)(~(uVar5 >> 0x1f) & 1);
                          }
                        }
                      }
                    }
                    if (iStack_18 != 0) {
                      piVar15 = (int *)(*(int *)(*(int *)(iStack_18 + 8) + 4) + 8 + iStack_18);
                      puVar9 = (uint *)(piVar15 + 1);
                      uVar5 = InterlockedDecrement((LONG *)puVar9);
                      if ((uVar5 & 0x3fff) == 0) {
                        if (0x4000 < (uVar5 & 0x7ffc000)) {
                          (**(code **)(*piVar15 + 0xc))();
                        }
                        LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                          uVar5 = *puVar9;
                          pcVar1 = *(code **)(*piVar15 + 8);
                          *puVar9 = 0xd0d0d0d0;
                          (*pcVar1)(~(uVar5 >> 0x1f) & 1);
                        }
                      }
                      iStack_18 = 0;
                    }
                  }
                  else {
                    iVar12 = *(int *)((int)param_1 + 0x28);
                    iVar11 = 0;
                    piVar16 = (int *)*puVar9;
                    uVar5 = local_40;
                    if (piVar16 != (int *)0x0) {
                      InterlockedIncrement((LONG *)((int)piVar16 + *(int *)(piVar16[2] + 4) + 0xc));
                    }
                    FUN_00681f70(param_1,&iStack_1c,piVar16,piVar15,iVar10,iVar11,iVar12,uVar5);
                    if (iStack_1c != 0) {
                      piVar15 = (int *)(*(int *)(*(int *)(iStack_1c + 8) + 4) + 8 + iStack_1c);
                      puVar9 = (uint *)(piVar15 + 1);
                      uVar5 = InterlockedDecrement((LONG *)puVar9);
                      if ((uVar5 & 0x3fff) == 0) {
                        if (0x4000 < (uVar5 & 0x7ffc000)) {
                          (**(code **)(*piVar15 + 0xc))();
                        }
                        LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                          uVar5 = *puVar9;
                          pcVar1 = *(code **)(*piVar15 + 8);
                          *puVar9 = 0xd0d0d0d0;
                          (*pcVar1)(~(uVar5 >> 0x1f) & 1);
                        }
                      }
                      iStack_1c = 0;
                    }
                  }
                }
                else {
                  FUN_004320d2();
                  if (uVar7 != *puVar9) {
                    InterlockedIncrement((LONG *)(*(int *)(*(int *)(uVar7 + 8) + 4) + uVar7 + 0xc));
                    uVar5 = *puVar9;
                    *puVar9 = uVar7;
                    if (uVar5 != 0) {
                      piVar15 = (int *)(*(int *)(*(int *)(uVar5 + 8) + 4) + 8 + uVar5);
                      puVar9 = (uint *)(piVar15 + 1);
                      uVar5 = InterlockedDecrement((LONG *)puVar9);
                      if ((uVar5 & 0x3fff) == 0) {
                        if (0x4000 < (uVar5 & 0x7ffc000)) {
                          (**(code **)(*piVar15 + 0xc))();
                        }
                        LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                          uVar5 = *puVar9;
                          pcVar1 = *(code **)(*piVar15 + 8);
                          *puVar9 = 0xd0d0d0d0;
                          (*pcVar1)(~(uVar5 >> 0x1f) & 1);
                        }
                      }
                    }
                  }
                }
                local_40 = local_40 + 1;
                if (uVar7 != 0) {
                  piVar15 = (int *)(*(int *)(*(int *)(uVar7 + 8) + 4) + 8 + uVar7);
                  puVar9 = (uint *)(piVar15 + 1);
                  uVar7 = InterlockedDecrement((LONG *)puVar9);
                  if ((uVar7 & 0x3fff) == 0) {
                    if (0x4000 < (uVar7 & 0x7ffc000)) {
                      (**(code **)(*piVar15 + 0xc))();
                    }
                    LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                    if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                      uVar7 = *puVar9;
                      pcVar1 = *(code **)(*piVar15 + 8);
                      *puVar9 = 0xd0d0d0d0;
                      (*pcVar1)(~(uVar7 >> 0x1f) & 1);
                    }
                  }
                }
              }
              if (puVar13[0x4a] != 0) {
                piVar15 = (int *)((int)param_1 + 0x14);
                iVar10 = __stricmp((char *)(puVar13 + 0x19),
                                   (char *)(*(int *)(*(int *)((int)param_1 + 0x14) + local_38 * 4) +
                                           8));
                if (iVar10 == 0) {
                  piVar8 = (int *)(*piVar15 + local_38 * 4);
                  iVar10 = *(int *)((int)param_1 + 0x28);
                  iVar12 = 0;
                  piVar16 = (int *)puVar13[0x4a];
                  if (*(int *)((int)param_1 + 0x2c) == 0) {
                    uVar7 = local_40;
                    if (piVar16 != (int *)0x0) {
                      InterlockedIncrement((LONG *)(*(int *)(piVar16[2] + 4) + 0xc + (int)piVar16));
                    }
                    puVar9 = FUN_00681f70(param_1,&iStack_10,piVar16,piVar8,piVar15,iVar12,iVar10,
                                          uVar7);
                    uVar7 = *puVar9;
                    if (uVar7 != puVar13[0x4a]) {
                      if (uVar7 != 0) {
                        InterlockedIncrement
                                  ((LONG *)(*(int *)(*(int *)(uVar7 + 8) + 4) + 0xc + uVar7));
                      }
                      uVar7 = puVar13[0x4a];
                      puVar13[0x4a] = *puVar9;
                      if (uVar7 != 0) {
                        piVar15 = (int *)(*(int *)(*(int *)(uVar7 + 8) + 4) + 8 + uVar7);
                        puVar9 = (uint *)(piVar15 + 1);
                        uVar7 = InterlockedDecrement((LONG *)puVar9);
                        if ((uVar7 & 0x3fff) == 0) {
                          if (0x4000 < (uVar7 & 0x7ffc000)) {
                            (**(code **)(*piVar15 + 0xc))();
                          }
                          LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                          if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                            uVar7 = *puVar9;
                            pcVar1 = *(code **)(*piVar15 + 8);
                            *puVar9 = 0xd0d0d0d0;
                            (*pcVar1)(~(uVar7 >> 0x1f) & 1);
                          }
                        }
                      }
                    }
                    if (iStack_10 != 0) {
                      piVar15 = (int *)(*(int *)(*(int *)(iStack_10 + 8) + 4) + 8 + iStack_10);
                      puVar9 = (uint *)(piVar15 + 1);
                      uVar7 = InterlockedDecrement((LONG *)puVar9);
                      if ((uVar7 & 0x3fff) == 0) {
                        if (0x4000 < (uVar7 & 0x7ffc000)) {
                          (**(code **)(*piVar15 + 0xc))();
                        }
                        LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                          uVar7 = *puVar9;
                          pcVar1 = *(code **)(*piVar15 + 8);
                          *puVar9 = 0xd0d0d0d0;
                          (*pcVar1)(~(uVar7 >> 0x1f) & 1);
                        }
                      }
                      iStack_10 = 0;
                    }
                  }
                  else {
                    uVar7 = local_40;
                    if (piVar16 != (int *)0x0) {
                      InterlockedIncrement((LONG *)(*(int *)(piVar16[2] + 4) + 0xc + (int)piVar16));
                    }
                    FUN_00681f70(param_1,&iStack_14,piVar16,piVar8,piVar15,iVar12,iVar10,uVar7);
                    if (iStack_14 != 0) {
                      piVar15 = (int *)(*(int *)(*(int *)(iStack_14 + 8) + 4) + 8 + iStack_14);
                      puVar9 = (uint *)(piVar15 + 1);
                      uVar7 = InterlockedDecrement((LONG *)puVar9);
                      if ((uVar7 & 0x3fff) == 0) {
                        if (0x4000 < (uVar7 & 0x7ffc000)) {
                          (**(code **)(*piVar15 + 0xc))();
                        }
                        LVar6 = InterlockedExchangeAdd((LONG *)puVar9,-0x4000);
                        if ((LVar6 - 0x4000U & 0x7ffffff) == 0) {
                          uVar7 = *puVar9;
                          pcVar1 = *(code **)(*piVar15 + 8);
                          *puVar9 = 0xd0d0d0d0;
                          (*pcVar1)(~(uVar7 >> 0x1f) & 1);
                        }
                      }
                      iStack_14 = 0;
                    }
                  }
                  local_40 = local_40 + 1;
                }
              }
              piVar15 = (int *)(*(int *)(local_24 + 8) + 0x88 + local_c);
              local_2c = local_2c + 1;
            } while (local_2c < (uint)((piVar15[1] - *piVar15) / 0x130));
          }
          iVar10 = *(int *)(local_24 + 8);
          local_28 = local_28 + 1;
        } while (local_28 < (uint)((*(int *)(local_24 + 0xc) - iVar10) / 0x98));
      }
      local_38 = local_38 + 1;
    } while (local_38 < (uint)(*(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x14) >> 2));
  }
  return;
}

