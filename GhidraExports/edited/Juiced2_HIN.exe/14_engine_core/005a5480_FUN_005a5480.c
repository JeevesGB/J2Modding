// FUN_005a5480 at 005a5480

undefined4 FUN_005a5480(int param_1,undefined4 *param_2)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *_Dst;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int *unaff_EBP;
  int unaff_ESI;
  bool bVar13;
  bool bVar14;
  int *piStack_1e8;
  int *piStack_1e4;
  int iStack_1e0;
  undefined4 uStack_1dc;
  int *piStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int *piStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  int iStack_1c0;
  int iVar15;
  undefined4 *puStack_188;
  int *piStack_184;
  uint uVar16;
  undefined4 *puStack_170;
  int *piStack_16c;
  uint local_164;
  int *piStack_15c;
  uint uStack_154;
  undefined4 local_14c;
  undefined4 uStack_148;
  int aiStack_130 [6];
  undefined4 auStack_118 [67];
  int iStack_c;
  
  local_164 = (uint)(*(int *)(param_1 + 0x6c) == 0);
  local_14c = 0;
  piStack_184 = (int *)0x4;
  puStack_188 = &local_14c;
  (**(code **)(*(int *)*param_2 + 0x14))();
  piVar3 = FUN_00571db0();
  uStack_148 = FUN_0056e300(-(uint)((int)((ulonglong)uStack_154 * 2 >> 0x20) != 0) |
                            (uint)((ulonglong)uStack_154 * 2),0x10,0,0,piVar3);
  (**(code **)(*(int *)*param_2 + 0x14))();
  piVar3 = (int *)&DAT_00000004;
  (**(code **)(*(int *)*param_2 + 0x14))();
  uVar16 = *(uint *)(param_1 + 100);
  piVar4 = FUN_00571db0();
  uVar11 = -(uint)((int)((ulonglong)uVar16 * 100 >> 0x20) != 0) | (uint)((ulonglong)uVar16 * 100);
  puVar5 = (uint *)FUN_0056e300(uVar11 + 4 | -(uint)(0xfffffffb < uVar11),0x10,0,0,piVar4);
  if (puVar5 == (uint *)0x0) {
    _Dst = (uint *)0x0;
  }
  else {
    iVar12 = uVar16 - 1;
    *puVar5 = uVar16;
    _Dst = puVar5 + 1;
    if (-1 < iVar12) {
      puVar5 = puVar5 + 6;
      do {
        puVar5[0x11] = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        puVar5[-1] = 0;
        puVar5[3] = 0;
        puVar5[0x12] = 0;
        puVar5 = puVar5 + 0x19;
        iVar12 = iVar12 + -1;
      } while (-1 < iVar12);
    }
  }
  *(uint **)(param_1 + 0x60) = _Dst;
  _memset(_Dst,0,*(int *)(param_1 + 100) * 100);
  uVar16 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    unaff_EBP = (int *)0x0;
    do {
      piVar4 = piStack_15c;
      (**(code **)(*(int *)*param_2 + 0x14))();
      (**(code **)(*(int *)*param_2 + 0x14))();
      (**(code **)(*(int *)*param_2 + 0x14))();
      (**(code **)(*(int *)*param_2 + 0x14))();
      iStack_1c0 = (int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x10;
      uStack_1c4 = 0x5a5612;
      (**(code **)(*(int *)*param_2 + 0x14))();
      uStack_1c4 = 0xc;
      iStack_1c8 = (int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x24;
      piStack_1cc = (int *)0x5a5625;
      (**(code **)(*(int *)*param_2 + 0x14))();
      piStack_1cc = (int *)0xc;
      iStack_1d0 = (int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x30;
      iStack_1d4 = 0x5a5638;
      (**(code **)(*(int *)*param_2 + 0x14))();
      iStack_1d4 = 4;
      piStack_1d8 = (int *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x3c);
      uStack_1dc = 0x5a564b;
      (**(code **)(*(int *)*param_2 + 0x14))();
      uStack_1dc = 4;
      iStack_1e0 = (int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x40;
      piStack_1e4 = (int *)0x5a565e;
      (**(code **)(*(int *)*param_2 + 0x14))();
      piStack_1e4 = (int *)0x4;
      piStack_1e8 = (int *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x44);
      (**(code **)(*(int *)*param_2 + 0x14))();
      if ((*(byte *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x44) & 4) != 0) {
        *(undefined4 *)(param_1 + 0x68) = 1;
      }
      (**(code **)(*(int *)*param_2 + 0x14))((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x48,4);
      if (*(int *)(*(int *)(param_1 + 0x28) + 8) != 0) {
        piVar4 = *(int **)(*(int *)(param_1 + 0x28) + 8);
        InterlockedIncrement((LONG *)((int)piVar4 + *(int *)(piVar4[1] + 4) + 8));
      }
      iVar12 = (**(code **)(*piVar4 + 0x18))
                         (&stack0xfffffe70,*(int *)(param_1 + 0x60) + (int)unaff_EBP);
      if (iVar12 == 0) {
        FUN_004320d2();
        piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
        uVar16 = InterlockedDecrement(piVar4 + 1);
        if ((uVar16 & 0x3fff) == 0) {
          if (0x4000 < (uVar16 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
        *(undefined4 *)(iStack_1d4 * 100 + *(int *)(param_1 + 0x60)) = 0;
        (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1) + 4))();
        return 0;
      }
      piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
      uVar11 = InterlockedDecrement(piVar4 + 1);
      if ((uVar11 & 0x3fff) == 0) {
        if (0x4000 < (uVar11 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
      iStack_1e0 = *(int *)((int)unaff_EBP + *(int *)(param_1 + 0x60));
      piVar4 = unaff_EBP;
      if (DAT_007a0d1c == (int *)0x0) {
        bVar13 = DAT_007a0b9c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_007abfa0);
        }
        piStack_1e8 = FUN_0057c460();
        if (bVar13) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        iVar12 = FUN_00401063(0x18,0x10,0,0,piStack_1e8);
        if (iVar12 == 0) {
          DAT_007a0d1c = (int *)0x0;
        }
        else {
          DAT_007a0d1c = (int *)FUN_005de130();
          piVar4 = piStack_1d8;
        }
      }
      iVar12 = (**(code **)(*DAT_007a0d1c + 4))(*(undefined4 *)(iStack_1e0 + 8));
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | *(uint *)(iVar12 + 0x20);
      piVar7 = *(int **)(*(int *)(param_1 + 0x28) + 0x14);
      piVar6 = FUN_0060eeb0();
      piStack_1e4 = piVar6;
      FUN_0060bf60(piVar7,(int *)&piStack_1cc,(int *)&piStack_1e4);
      bVar13 = DAT_007a0b9c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_007abfa0);
      }
      if (piVar6 != (int *)0x0) {
        bVar14 = DAT_007a0b9c != 0;
        if (bVar14) {
          EnterCriticalSection(DAT_007abfa0);
        }
        uVar11 = (uint)bVar14;
        puVar9 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar9,(int *)&piStack_1e8,(int)piVar6);
        if (uVar11 != 0) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piStack_1e8 + 0x30))(piVar6);
        piStack_1e8 = (int *)0x0;
        FUN_00574ba0();
      }
      if (bVar13) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      piVar7 = piStack_1cc;
      piStack_1e4 = (int *)((int)piVar4 + *(int *)(param_1 + 0x60) + 0x5c);
      if (piStack_1cc != *(int **)((int)piVar4 + *(int *)(param_1 + 0x60) + 0x5c)) {
        if (piStack_1cc != (int *)0x0) {
          InterlockedIncrement(piStack_1cc + 1);
        }
        piVar6 = (int *)*piStack_1e4;
        *piStack_1e4 = (int)piVar7;
        if ((piVar6 != (int *)0x0) &&
           (uVar11 = InterlockedDecrement(piVar6 + 1), (uVar11 & 0x3fff) == 0)) {
          if (0x4000 < (uVar11 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
          piVar7 = piStack_1cc;
        }
      }
      if (piVar7 != (int *)0x0) {
        uVar11 = InterlockedDecrement(piVar7 + 1);
        if ((uVar11 & 0x3fff) == 0) {
          if (0x4000 < (uVar11 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
        piStack_1cc = (int *)0x0;
      }
      (**(code **)(*(int *)*param_2 + 0x14))((int)piVar4 + *(int *)(param_1 + 0x60) + 0x50,4);
      (**(code **)(*(int *)*param_2 + 0x14))((int)piVar4 + *(int *)(param_1 + 0x60) + 0x54,4);
      iVar12 = *(int *)(param_1 + 0x60);
      iVar15 = *(int *)((int)piVar4 + iVar12 + 0xc);
      if (-1 < iVar15) {
        if (iVar15 < 3) {
          if (unaff_ESI == 0) {
            bVar13 = iStack_c == 0;
            auStack_118[uVar16] = 0;
            if (bVar13) {
              piVar7 = (int *)FUN_0060d760(param_2,*(undefined4 *)((int)piVar4 + iVar12 + 0x54),
                                           *(int **)((int)piVar4 + iVar12 + 0x50));
              iVar15 = *piVar7;
              if (iVar15 != *(int *)((int)piVar4 + iVar12 + 0x58)) {
                if (iVar15 != 0) {
                  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar15 + 4) + 4) + 8 + iVar15));
                }
                iVar1 = *(int *)((int)piVar4 + iVar12 + 0x58);
                *(int *)((int)piVar4 + iVar12 + 0x58) = iVar15;
                if (iVar1 != 0) {
                  FUN_0056cd30();
                }
              }
              FUN_0059f710();
            }
            else {
              piVar7 = (int *)FUN_0060e120(param_2,*(undefined4 *)((int)piVar4 + iVar12 + 0x54),
                                           *(int **)((int)piVar4 + iVar12 + 0x50));
              iVar15 = *piVar7;
              if (iVar15 != *(int *)((int)piVar4 + iVar12 + 0x58)) {
                if (iVar15 != 0) {
                  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar15 + 4) + 4) + 8 + iVar15));
                }
                iVar1 = *(int *)((int)piVar4 + iVar12 + 0x58);
                *(int *)((int)piVar4 + iVar12 + 0x58) = iVar15;
                if (iVar1 != 0) {
                  FUN_0056cd30();
                }
              }
              FUN_0059f710();
            }
          }
          else {
            iVar15 = *(int *)((int)piVar4 + iVar12 + 0x54);
            iVar1 = *(int *)((int)piVar4 + iVar12 + 0x50);
            piVar7 = FUN_00571db0();
            puStack_188 = (undefined4 *)FUN_0056e300(iVar15 * iVar1,0x10,0,0,piVar7);
            auStack_118[uVar16] = puStack_188;
            (**(code **)(*(int *)*param_2 + 0x14))();
            piVar7 = *(int **)((int)piVar4 + iVar12 + 0x50);
            uVar8 = *(undefined4 *)((int)piVar4 + iVar12 + 0x54);
            if (iStack_c == 0) {
              puStack_170 = puStack_188;
              piStack_16c = (int *)0x0;
              piVar4 = (int *)FUN_0060d810((int *)&puStack_170,uVar8,piVar7);
              iVar12 = *piVar4;
              piVar4 = (int *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x58);
              if (iVar12 != *(int *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x58)) {
                if (iVar12 != 0) {
                  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 8 + iVar12));
                }
                iVar15 = *piVar4;
                *piVar4 = iVar12;
                if (iVar15 != 0) {
                  FUN_0056cd30();
                }
              }
              FUN_0059f710();
              if (piStack_16c != (int *)0x0) {
                (**(code **)(*piStack_16c + 4))();
              }
            }
            else {
              piVar4 = (int *)FUN_0060dfc0((int)puStack_188,uVar8,piVar7);
              iVar12 = *piVar4;
              piVar4 = (int *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x58);
              if (iVar12 != *(int *)((int)unaff_EBP + *(int *)(param_1 + 0x60) + 0x58)) {
                if (iVar12 != 0) {
                  InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 8 + iVar12));
                }
                iVar15 = *piVar4;
                *piVar4 = iVar12;
                if (iVar15 != 0) {
                  FUN_0056cd30();
                }
              }
              FUN_0059f710();
            }
          }
        }
        else if (iVar15 == 3) {
          uVar11 = *(uint *)((int)piVar4 + iVar12 + 0x54);
          lVar2 = (ulonglong)uVar11 * 0x14;
          *(uint *)((int)piVar4 + iVar12 + 8) = uVar11;
          piVar7 = FUN_00571db0();
          uVar8 = FUN_0056e300(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,8,0,0,
                               piVar7);
          *(undefined4 *)((int)piVar4 + iVar12 + 0x60) = uVar8;
          (**(code **)(*(int *)*param_2 + 0x14))();
        }
      }
      uVar16 = uVar16 + 1;
      unaff_EBP = unaff_EBP + 0x19;
    } while (uVar16 < *(uint *)(param_1 + 100));
  }
  iVar15 = 0x14;
  (**(code **)(*(int *)*param_2 + 0x14))();
  (**(code **)(*(int *)*param_2 + 0x14))();
  (**(code **)(*(int *)*param_2 + 0x14))();
  puVar9 = puStack_170;
  puStack_188 = puStack_170;
  piStack_184 = (int *)0x0;
  iStack_1c0 = 0x5a5bf2;
  piVar4 = FUN_0060c9f0((int *)&stack0xfffffe64,(int *)&puStack_188,unaff_ESI);
  iVar12 = *piVar4;
  if (iVar12 != *(int *)(param_1 + 0x5c)) {
    if (iVar12 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 8 + iVar12));
    }
    iVar12 = *(int *)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = *piVar4;
    if (iVar12 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar12 + 4) + 4) + 4 + iVar12);
      uVar16 = InterlockedDecrement(piVar4 + 1);
      if ((uVar16 & 0x3fff) == 0) {
        if (0x4000 < (uVar16 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (iVar15 != 0) {
    piVar4 = (int *)(*(int *)(*(int *)(iVar15 + 4) + 4) + 4 + iVar15);
    uVar16 = InterlockedDecrement(piVar4 + 1);
    if ((uVar16 & 0x3fff) == 0) {
      if (0x4000 < (uVar16 & 0x7ffc000)) {
        (**(code **)(*piVar4 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piStack_184 != (int *)0x0) {
    (**(code **)(*piStack_184 + 4))();
  }
  iVar12 = *(int *)(param_1 + 100);
  if (piVar3 != (int *)0x0) {
    iStack_1c0 = 0x5a5cca;
    FUN_005a3380(param_1,(int)puVar9,(int)aiStack_130);
  }
  iVar15 = 0;
  if (0 < iVar12) {
    do {
      iVar1 = aiStack_130[iVar15];
      if (iVar1 != 0) {
        bVar13 = DAT_007a0b9c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_007abfa0);
        }
        bVar14 = DAT_007a0b9c != 0;
        if (bVar14) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar9 = FUN_0057c460();
        FUN_00571cb0((void *)*puVar9,(int *)&stack0xfffffe6c,iVar1);
        if (bVar14) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        (**(code **)(*piVar3 + 0x30))();
        piVar3 = (int *)0x0;
        FUN_00574ba0();
        if (bVar13) {
          LeaveCriticalSection(DAT_007abfa0);
        }
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 < iVar12);
  }
  bVar13 = DAT_007a0b9c != 0;
  if (bVar13) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar9 = puStack_170;
  if (puStack_170 != (undefined4 *)0x0) {
    bVar14 = DAT_007a0b9c != 0;
    if (bVar14) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar10 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar10,(int *)&stack0xfffffe88,(int)puVar9);
    if (bVar14) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*unaff_EBP + 0x30))();
    FUN_00574ba0();
  }
  if (bVar13) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return 1;
}

