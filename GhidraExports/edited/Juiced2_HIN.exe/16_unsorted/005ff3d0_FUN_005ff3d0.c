// FUN_005ff3d0 at 005ff3d0

/* WARNING: Removing unreachable block (ram,0x006001ad) */
/* WARNING: Removing unreachable block (ram,0x006001b7) */

void FUN_005ff3d0(int *param_1,uint param_2)

{
  uint *lpAddend;
  uint *puVar1;
  code *pcVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  void *this;
  undefined4 *puVar8;
  uint uVar9;
  LONG LVar10;
  int *piVar11;
  undefined4 extraout_ECX;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int local_98;
  uint *local_8c;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  uVar12 = param_2 & *(uint *)(in_EAX + 0x34c9c);
  iVar15 = *(int *)(in_EAX + 0x34c98) * 0x1a4 + 0x494 + in_EAX;
  iVar3 = iVar15 + 0x14;
  puVar1 = *(uint **)(iVar15 + 0x184);
  uVar4 = *(uint *)(*param_1 + 0x2c) >> 3 & 1;
  if (uVar4 != 0) {
    (**(code **)(*DAT_007d472c + 0x70))();
  }
  if ((uVar12 & 1) != 0) {
    if (DAT_007a0db8 == 0) {
      local_8c = puVar1 + 10;
      local_98 = 0x80;
      do {
        piVar11 = (int *)*local_8c;
        if (piVar11 != (int *)0x0) {
          do {
            iVar14 = DAT_007d4710;
            if (piVar11[1] != 0) {
              piVar7 = (int *)piVar11[0x33];
              if (*(int **)(DAT_007d4710 + 0x124) != piVar7) {
                *(int **)(DAT_007d4710 + 0x124) = piVar7;
                if (piVar7 == (int *)0x0) {
                  if (*(int *)(iVar14 + 0x104) != 0) {
                    piVar7 = (int *)(iVar14 + 0x120);
                    goto LAB_005ff4c7;
                  }
                }
                else if (*(int *)(iVar14 + 0x104) != 0) {
LAB_005ff4c7:
                  FUN_005ddc30(piVar7);
                }
              }
              if (piVar11[0x32] != 0) {
                FUN_0059ff90();
              }
              uVar16 = 0x5ff4e8;
              FUN_0060bc90((uint)(piVar11 + 3));
              DAT_007a0e88 = *(undefined4 *)piVar11[0x2f];
              FUN_00604090();
              iVar14 = *(int *)(piVar11[1] + 4);
              if ((iVar14 != 0) &&
                 (InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar14 + 8) + 4) + 0xc + iVar14)),
                 iVar14 != 0)) {
                iVar5 = *(int *)(*(int *)(iVar14 + 8) + 4) + iVar14;
                if ((*(uint *)(iVar5 + 0xc) & 0x40000000) == 0) {
                  LOCK();
                  *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) | 0x8000000;
                  UNLOCK();
                }
                else {
                  uVar6 = InterlockedDecrement((LONG *)(iVar5 + 0xc));
                  if ((uVar6 & 0x3fff) == 0) {
                    if (0x4000 < (uVar6 & 0x7ffc000)) {
                      (**(code **)(*(int *)(iVar5 + 8) + 0xc))();
                    }
                    FUN_0056f130();
                  }
                  iVar14 = 0;
                }
              }
              if (DAT_007a0ddc == (void *)0x0) {
                piVar7 = FUN_00571db0();
                iVar5 = FUN_0056e300(0x25fc,0x10,0,0,piVar7);
                if (iVar5 == 0) {
                  DAT_007a0ddc = (void *)0x0;
                }
                else {
                  DAT_007a0ddc = (void *)FUN_00607880();
                }
              }
              FUN_006076d0(DAT_007a0ddc,piVar11[2],uVar16,iVar14);
              (**(code **)(**(int **)(piVar11[1] + 4) + 0x50))(param_1,iVar3,piVar11 + 3);
              if (DAT_007a0ddc == (void *)0x0) {
                piVar7 = FUN_00571db0();
                iVar14 = FUN_0056e300(0x25fc,0x10,0,0,piVar7);
                if (iVar14 == 0) {
                  DAT_007a0ddc = (void *)0x0;
                }
                else {
                  DAT_007a0ddc = (void *)FUN_00607880();
                }
              }
              if (DAT_007a0df0 != (int *)0x0) {
                piVar7 = (int *)*DAT_007a0df0;
                if (((piVar7 != (int *)0x0) && ((int *)*piVar7 != (int *)0x0)) && (piVar7[5] == 1))
                {
                  (**(code **)(*(int *)*piVar7 + 0x18))();
                  piVar7[5] = 2;
                }
                DAT_007a0df0 = (int *)0x0;
              }
              DAT_007a0e88 = 0;
            }
            if (((uVar12 & 8) != 0) && (piVar11[0x32] != 0)) {
              piVar11[0x32] = 0;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
        local_8c = local_8c + 1;
        local_98 = local_98 + -1;
      } while (local_98 != 0);
    }
    else {
      uVar6 = *puVar1;
      uVar9 = puVar1[5] * 0xdc + uVar6;
      if (uVar6 < uVar9) {
        piVar11 = (int *)(uVar6 + 200);
        local_98 = ((uVar9 - uVar6) - 1) / 0xdc + 1;
        do {
          iVar14 = DAT_007d4710;
          if (piVar11[-0x31] != 0) {
            piVar7 = (int *)piVar11[1];
            if (*(int **)(DAT_007d4710 + 0x124) != piVar7) {
              *(int **)(DAT_007d4710 + 0x124) = piVar7;
              if (piVar7 == (int *)0x0) {
                if (*(int *)(iVar14 + 0x104) != 0) {
                  piVar7 = (int *)(iVar14 + 0x120);
                  goto LAB_005ff71c;
                }
              }
              else if (*(int *)(iVar14 + 0x104) != 0) {
LAB_005ff71c:
                FUN_005ddc30(piVar7);
              }
            }
            if (*piVar11 != 0) {
              FUN_0059ff90();
            }
            uVar16 = 0x5ff738;
            FUN_0060bc90((uint)(piVar11 + -0x2f));
            DAT_007a0e88 = *(undefined4 *)piVar11[-3];
            iVar5 = 0x5ff74b;
            FUN_00604090();
            FUN_00480141();
            iVar14 = piVar11[-0x30];
            this = (void *)FUN_00607090();
            FUN_006076d0(this,iVar14,uVar16,iVar5);
            (**(code **)(**(int **)(piVar11[-0x31] + 4) + 0x50))(param_1,iVar3,piVar11 + -0x2f);
            FUN_00607090();
            if (DAT_007a0df0 != (int *)0x0) {
              piVar7 = (int *)*DAT_007a0df0;
              if (((piVar7 != (int *)0x0) && ((int *)*piVar7 != (int *)0x0)) && (piVar7[5] == 1)) {
                (**(code **)(*(int *)*piVar7 + 0x18))();
                piVar7[5] = 2;
              }
              DAT_007a0df0 = (int *)0x0;
            }
            DAT_007a0e88 = 0;
          }
          if (((uVar12 & 8) != 0) && (*piVar11 != 0)) {
            *piVar11 = 0;
          }
          piVar11 = piVar11 + 0x37;
          local_98 = local_98 + -1;
        } while (local_98 != 0);
      }
    }
  }
  if ((((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x200) != 0) &&
      (iVar14 = *(int *)(*param_1 + 0x20), *(int *)(iVar14 + 0x990) != 0)) &&
     (piVar11 = *(int **)(*(int *)(iVar14 + 0x990) + 0x134), piVar11 != (int *)0x0)) {
    InterlockedIncrement((LONG *)(*(int *)(piVar11[2] + 4) + 0xc + (int)piVar11));
    iVar14 = *(int *)(*(int *)(*param_1 + 0x20) + 0x990);
    if (*(uint *)(iVar14 + 0xc4) < DAT_007698c0) {
      if (*(uint *)(iVar14 + 200) < DAT_007698c0) {
        uVar6 = (uint)(*(uint *)(iVar14 + 0xc4) < *(uint *)(iVar14 + 200));
      }
      else {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 1;
    }
    uStack_78 = *(undefined8 *)(uVar6 * 0x30 + iVar14 + 100);
    iVar14 = uVar6 * 0x30 + iVar14 + 100;
    uStack_70 = *(undefined8 *)(iVar14 + 8);
    uStack_68 = *(undefined8 *)(iVar14 + 0x10);
    uStack_60 = *(undefined8 *)(iVar14 + 0x18);
    uStack_58 = *(undefined8 *)(iVar14 + 0x20);
    uStack_50 = *(undefined8 *)(iVar14 + 0x28);
    puVar8 = (undefined4 *)FUN_005a12b0(&uStack_78,(float *)(iVar15 + 0x84));
    FUN_005d7800(extraout_ECX,puVar8);
    uVar9 = (**(code **)(*piVar11 + 0xc))();
    uVar6 = uVar9;
    if (DAT_007a0db8 == 0) {
      while (uVar6 - 1 < uVar9) {
        (**(code **)(*piVar11 + 0x50))(param_1,iVar3,&uStack_78);
        uVar6 = uVar6 - 1;
      }
    }
    else if (uVar9 != 0) {
      uVar6 = 0;
      do {
        (**(code **)(*piVar11 + 0x50))(param_1,iVar3,&uStack_78);
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar9);
    }
    piVar11 = (int *)(*(int *)(piVar11[2] + 4) + 8 + (int)piVar11);
    uVar6 = InterlockedDecrement(piVar11 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar11 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (DAT_00769884 != 0) {
    if (*(int *)(iVar15 + 0x194) != 0) {
      *(undefined4 *)(iVar15 + 0x198) = 0;
    }
    if (*(int *)(iVar15 + 0x19c) != 0) {
      *(undefined4 *)(iVar15 + 0x1a0) = 0;
    }
  }
  if ((uVar12 & 2) != 0) {
    if (DAT_007a0db8 == 0) {
      local_8c = puVar1 + 0x8a;
      local_98 = 0x80;
      do {
        puVar13 = (uint *)*local_8c;
        if (puVar13 != (uint *)0x0) {
          do {
            iVar15 = DAT_007d4710;
            if (puVar13[1] != 0) {
              piVar11 = (int *)puVar13[0x33];
              if (*(int **)(DAT_007d4710 + 0x124) != piVar11) {
                *(int **)(DAT_007d4710 + 0x124) = piVar11;
                if (piVar11 == (int *)0x0) {
                  if (*(int *)(iVar15 + 0x104) != 0) {
                    piVar11 = (int *)(iVar15 + 0x120);
                    goto LAB_005ffa67;
                  }
                }
                else if (*(int *)(iVar15 + 0x104) != 0) {
LAB_005ffa67:
                  FUN_005ddc30(piVar11);
                }
              }
              if (puVar13[0x32] != 0) {
                FUN_0059ff90();
              }
              uVar16 = 0x5ffa88;
              FUN_0060bc90((uint)(puVar13 + 3));
              DAT_007a0e88 = *(undefined4 *)puVar13[0x2f];
              FUN_00604090();
              iVar15 = *(int *)(puVar13[1] + 4);
              if ((iVar15 != 0) &&
                 (InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar15 + 8) + 4) + 0xc + iVar15)),
                 iVar15 != 0)) {
                iVar14 = *(int *)(*(int *)(iVar15 + 8) + 4) + iVar15;
                if ((*(uint *)(iVar14 + 0xc) & 0x40000000) == 0) {
                  LOCK();
                  *(uint *)(iVar14 + 0xc) = *(uint *)(iVar14 + 0xc) | 0x8000000;
                  UNLOCK();
                }
                else {
                  lpAddend = (uint *)(iVar14 + 0xc);
                  uVar6 = InterlockedDecrement((LONG *)lpAddend);
                  if ((uVar6 & 0x3fff) == 0) {
                    if (0x4000 < (uVar6 & 0x7ffc000)) {
                      (**(code **)(*(int *)(iVar14 + 8) + 0xc))();
                    }
                    LVar10 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
                    if ((LVar10 - 0x4000U & 0x7ffffff) == 0) {
                      uVar6 = *lpAddend;
                      pcVar2 = *(code **)(*(int *)(iVar14 + 8) + 8);
                      *lpAddend = 0xd0d0d0d0;
                      (*pcVar2)(~(uVar6 >> 0x1f) & 1);
                    }
                  }
                  iVar15 = 0;
                }
              }
              if (DAT_007a0ddc == (void *)0x0) {
                piVar11 = FUN_00571db0();
                iVar14 = FUN_0056e300(0x25fc,0x10,0,0,piVar11);
                if (iVar14 == 0) {
                  DAT_007a0ddc = (void *)0x0;
                }
                else {
                  DAT_007a0ddc = (void *)FUN_00607880();
                }
              }
              FUN_006076d0(DAT_007a0ddc,puVar13[2],uVar16,iVar15);
              (**(code **)(**(int **)(puVar13[1] + 4) + 0x50))(param_1,iVar3,puVar13 + 3);
              if (DAT_007a0ddc == (void *)0x0) {
                piVar11 = FUN_00571db0();
                iVar15 = FUN_0056e300(0x25fc,0x10,0,0,piVar11);
                if (iVar15 == 0) {
                  DAT_007a0ddc = (void *)0x0;
                }
                else {
                  DAT_007a0ddc = (void *)FUN_00607880();
                }
              }
              if (DAT_007a0df0 != (int *)0x0) {
                piVar11 = (int *)*DAT_007a0df0;
                if (((piVar11 != (int *)0x0) && ((int *)*piVar11 != (int *)0x0)) &&
                   (piVar11[5] == 1)) {
                  (**(code **)(*(int *)*piVar11 + 0x18))();
                  piVar11[5] = 2;
                }
                DAT_007a0df0 = (int *)0x0;
              }
              DAT_007a0e88 = 0;
            }
            if (((uVar12 & 8) != 0) && (puVar13[0x32] != 0)) {
              puVar13[0x32] = 0;
            }
            puVar13 = (uint *)*puVar13;
          } while (puVar13 != (uint *)0x0);
        }
        local_8c = local_8c + 1;
        local_98 = local_98 + -1;
      } while (local_98 != 0);
    }
    else {
      uVar6 = puVar1[1];
      uVar9 = puVar1[6] * 0xdc + uVar6;
      if (uVar6 < uVar9) {
        piVar11 = (int *)(uVar6 + 200);
        local_98 = ((uVar9 - uVar6) - 1) / 0xdc + 1;
        do {
          iVar15 = DAT_007d4710;
          if (piVar11[-0x31] != 0) {
            piVar7 = (int *)piVar11[1];
            if (*(int **)(DAT_007d4710 + 0x124) != piVar7) {
              *(int **)(DAT_007d4710 + 0x124) = piVar7;
              if (piVar7 == (int *)0x0) {
                if (*(int *)(iVar15 + 0x104) != 0) {
                  piVar7 = (int *)(iVar15 + 0x120);
                  goto LAB_005ffce8;
                }
              }
              else if (*(int *)(iVar15 + 0x104) != 0) {
LAB_005ffce8:
                FUN_005ddc30(piVar7);
              }
            }
            if (*piVar11 != 0) {
              FUN_0059ff90();
            }
            uVar16 = 0x5ffd04;
            FUN_0060bc90((uint)(piVar11 + -0x2f));
            DAT_007a0e88 = *(undefined4 *)piVar11[-3];
            FUN_00604090();
            iVar15 = *(int *)(piVar11[-0x31] + 4);
            if ((iVar15 != 0) &&
               (InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar15 + 8) + 4) + 0xc + iVar15)),
               iVar15 != 0)) {
              iVar14 = *(int *)(*(int *)(iVar15 + 8) + 4) + iVar15;
              if ((*(uint *)(iVar14 + 0xc) & 0x40000000) == 0) {
                LOCK();
                *(uint *)(iVar14 + 0xc) = *(uint *)(iVar14 + 0xc) | 0x8000000;
                UNLOCK();
              }
              else {
                uVar6 = InterlockedDecrement((LONG *)(iVar14 + 0xc));
                if ((uVar6 & 0x3fff) == 0) {
                  if (0x4000 < (uVar6 & 0x7ffc000)) {
                    (**(code **)(*(int *)(iVar14 + 8) + 0xc))();
                  }
                  FUN_0056f130();
                }
                iVar15 = 0;
              }
            }
            if (DAT_007a0ddc == (void *)0x0) {
              piVar7 = FUN_00571db0();
              iVar14 = FUN_0056e300(0x25fc,0x10,0,0,piVar7);
              if (iVar14 == 0) {
                DAT_007a0ddc = (void *)0x0;
              }
              else {
                DAT_007a0ddc = (void *)FUN_00607880();
              }
            }
            FUN_006076d0(DAT_007a0ddc,piVar11[-0x30],uVar16,iVar15);
            (**(code **)(**(int **)(piVar11[-0x31] + 4) + 0x50))(param_1,iVar3,piVar11 + -0x2f);
            if (DAT_007a0ddc == (void *)0x0) {
              piVar7 = FUN_00571db0();
              iVar15 = FUN_0056e300(0x25fc,0x10,0,0,piVar7);
              if (iVar15 == 0) {
                DAT_007a0ddc = (void *)0x0;
              }
              else {
                DAT_007a0ddc = (void *)FUN_00607880();
              }
            }
            if (DAT_007a0df0 != (int *)0x0) {
              piVar7 = (int *)*DAT_007a0df0;
              if (((piVar7 != (int *)0x0) && ((int *)*piVar7 != (int *)0x0)) && (piVar7[5] == 1)) {
                (**(code **)(*(int *)*piVar7 + 0x18))();
                piVar7[5] = 2;
              }
              DAT_007a0df0 = (int *)0x0;
            }
            DAT_007a0e88 = 0;
          }
          if (((uVar12 & 8) != 0) && (*piVar11 != 0)) {
            *piVar11 = 0;
          }
          piVar11 = piVar11 + 0x37;
          local_98 = local_98 + -1;
        } while (local_98 != 0);
      }
    }
    if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x2000) != 0) {
      FUN_00689860((void *)~DAT_007a0ccc,iVar3);
    }
    if (((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x4000) != 0) &&
       (iVar15 = *(int *)(*(int *)(*param_1 + 0x20) + 0x10), iVar15 != 0)) {
      FUN_006875e0(iVar15,param_1,iVar3);
    }
  }
  if (DAT_007a0ddc == (void *)0x0) {
    piVar11 = FUN_00571db0();
    iVar15 = FUN_0056e300(0x25fc,0x10,0,0,piVar11);
    if (iVar15 == 0) {
      DAT_007a0ddc = (void *)0x0;
    }
    else {
      DAT_007a0ddc = (void *)FUN_00607880();
    }
  }
  if ((*(int *)((int)DAT_007a0ddc + 0x25a4) != 0) && ((uVar12 & 4) != 0)) {
    uVar6 = puVar1[2];
    uVar9 = puVar1[7] * 0xd8 + uVar6;
    if (uVar6 < uVar9) {
      piVar11 = (int *)(uVar6 + 200);
      local_98 = ((uVar9 - uVar6) - 1) / 0xd8 + 1;
      do {
        iVar15 = DAT_007d4710;
        if (piVar11[-0x31] != 0) {
          piVar7 = (int *)piVar11[1];
          if (*(int **)(DAT_007d4710 + 0x124) != piVar7) {
            *(int **)(DAT_007d4710 + 0x124) = piVar7;
            if (piVar7 == (int *)0x0) {
              if (*(int *)(iVar15 + 0x104) != 0) {
                piVar7 = (int *)(iVar15 + 0x120);
                goto LAB_005fffdb;
              }
            }
            else if (*(int *)(iVar15 + 0x104) != 0) {
LAB_005fffdb:
              FUN_005ddc30(piVar7);
            }
          }
          if (*piVar11 != 0) {
            FUN_0059ff90();
          }
          uVar16 = 0x5ffffb;
          FUN_0060bc90((uint)(piVar11 + -0x2f));
          DAT_007a0e88 = *(undefined4 *)piVar11[-3];
          FUN_00604090();
          iVar15 = *(int *)(piVar11[-0x31] + 4);
          if ((iVar15 != 0) &&
             (InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar15 + 8) + 4) + 0xc + iVar15)),
             iVar15 != 0)) {
            iVar14 = *(int *)(*(int *)(iVar15 + 8) + 4) + iVar15;
            if ((*(uint *)(iVar14 + 0xc) & 0x40000000) == 0) {
              LOCK();
              *(uint *)(iVar14 + 0xc) = *(uint *)(iVar14 + 0xc) | 0x8000000;
              UNLOCK();
            }
            else {
              uVar6 = InterlockedDecrement((LONG *)(iVar14 + 0xc));
              if ((uVar6 & 0x3fff) == 0) {
                if (0x4000 < (uVar6 & 0x7ffc000)) {
                  (**(code **)(*(int *)(iVar14 + 8) + 0xc))();
                }
                FUN_0056f130();
              }
              iVar15 = 0;
            }
          }
          if (DAT_007a0ddc == (void *)0x0) {
            piVar7 = FUN_00571db0();
            iVar14 = FUN_0056e300(0x25fc,0x10,0,0,piVar7);
            if (iVar14 == 0) {
              DAT_007a0ddc = (void *)0x0;
            }
            else {
              DAT_007a0ddc = (void *)FUN_00607880();
            }
          }
          FUN_006076d0(DAT_007a0ddc,piVar11[-0x30],uVar16,iVar15);
          (**(code **)(**(int **)(piVar11[-0x31] + 4) + 0x50))(param_1,iVar3,piVar11 + -0x2f);
          if (DAT_007a0ddc == (void *)0x0) {
            piVar7 = FUN_00571db0();
            iVar15 = FUN_0056e300(0x25fc,0x10,0,0,piVar7);
            if (iVar15 == 0) {
              DAT_007a0ddc = (void *)0x0;
            }
            else {
              DAT_007a0ddc = (void *)FUN_00607880();
            }
          }
          if (DAT_007a0df0 != (int *)0x0) {
            piVar7 = (int *)*DAT_007a0df0;
            if (((piVar7 != (int *)0x0) && ((int *)*piVar7 != (int *)0x0)) && (piVar7[5] == 1)) {
              (**(code **)(*(int *)*piVar7 + 0x18))();
              piVar7[5] = 2;
            }
            DAT_007a0df0 = (int *)0x0;
          }
          DAT_007a0e88 = 0;
        }
        if (((uVar12 & 8) != 0) && (*piVar11 != 0)) {
          *piVar11 = 0;
        }
        piVar11 = piVar11 + 0x36;
        local_98 = local_98 + -1;
      } while (local_98 != 0);
    }
  }
  iVar15 = DAT_007d4710;
  if ((*(int *)(DAT_007d4710 + 0x124) != 0) &&
     (*(undefined4 *)(DAT_007d4710 + 0x124) = 0, *(int *)(iVar15 + 0x104) != 0)) {
    FUN_005ddc30((int *)(iVar15 + 0x120));
  }
  if (uVar4 != 0) {
    (**(code **)(*DAT_007d472c + 0x74))();
  }
  return;
}

