// FUN_00564dc0 at 00564dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00564dc0(void *this,int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short sVar6;
  int extraout_ECX;
  int *piVar7;
  int iVar8;
  void *extraout_EDX;
  void *this_00;
  undefined4 unaff_EBX;
  uint unaff_ESI;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int local_4c;
  short *local_48;
  float local_3c;
  float local_34;
  int iStack_30;
  int local_2c;
  undefined4 *local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  local_10 = 0;
  local_c = 0.0;
  if ((((char)*(ushort *)((int)this + 0x1f8) < '\0') && ((*(ushort *)((int)this + 0x1f8) & 1) == 0))
     || (iVar3 = FUN_00546f40(this,param_1), iVar3 != 0)) {
    fVar9 = *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0xcc) + 0xd4) + 0x24) +
            *(float *)((int)this + 0x204);
    *(float *)((int)this + 0x204) = fVar9;
    if (-1.0 < *(float *)((int)this + 0x200)) {
      if (fVar9 < *(float *)((int)this + 0x200)) {
        return 0;
      }
      FUN_00418ad5((int)this);
    }
    if ((*(float *)((int)this + 0x1fc) <= -1.0) ||
       (*(float *)((int)this + 0x204) <= *(float *)((int)this + 0x1fc))) {
      if (*(int *)((int)this + 0x14c) != 0) {
        *(undefined4 *)(*(int *)((int)this + 0x14c) + 0x18) = *(undefined4 *)((int)this + 0x194);
      }
      if (*(int *)((int)this + 0x150) != 0) {
        *(undefined4 *)(*(int *)((int)this + 0x150) + 0x18) = *(undefined4 *)((int)this + 0x198);
      }
      if (*(uint *)((int)this + 0x1bc) < DAT_007698c0) {
        if (*(uint *)((int)this + 0x1c0) < DAT_007698c0) {
          uVar4 = (uint)(*(uint *)((int)this + 0x1bc) < *(uint *)((int)this + 0x1c0));
        }
        else {
          uVar4 = 0;
        }
      }
      else {
        uVar4 = 1;
      }
      piVar5 = (int *)((int)this + uVar4 * 0x10 + 0x19c);
      iVar3 = piVar5[1] - *piVar5 >> 1;
      if ((iVar3 != 0) && (iVar3 != 1)) {
        iVar3 = *(int *)((int)this + 0x3c);
        local_2c = iVar3;
        if (*(int *)((int)this + 0x50) != 0) {
          FUN_00546560(this,param_1);
        }
        if ((*(byte *)((int)this + 0x1f8) & 0x10) != 0) {
          fVar9 = *(float *)(iVar3 + 0xe4);
          fVar11 = *(float *)((int)this + 0xc0);
          fVar16 = *(float *)(iVar3 + 0xd8);
          fVar12 = *(float *)(iVar3 + 0xd0) * fVar9;
          fVar10 = (fVar11 + fVar12) * fVar16 * fVar9;
          fVar13 = fVar16;
          fVar14 = fVar9;
          local_18 = fVar10;
          FUN_00548dc0((int)this);
          fVar15 = *(float *)(iVar3 + 0xdc);
          local_20 = (fVar10 + fVar11 + fVar12) * fVar14 * fVar13;
          local_3c = *(float *)(iVar3 + 0xe8);
          local_34 = *(float *)((int)this + 0xc4);
          fVar13 = *(float *)(iVar3 + 0xd4) * local_3c;
          local_14 = (local_34 + fVar13) * fVar15 * local_3c;
          fVar11 = local_3c;
          FUN_00542ae0(extraout_ECX);
          fVar9 = fVar9 * fVar16;
          local_1c = (fVar11 + local_34 + fVar13) * local_3c * fVar15;
          if (0.0 <= local_18) {
            fVar11 = local_18;
            if (fVar9 - 1.0 < local_18) {
              fVar11 = fVar9 - 1.0;
            }
          }
          else {
            fVar11 = 0.0;
          }
          if (1.0 <= local_20) {
            fVar16 = local_20;
            if (fVar9 < local_20) {
              fVar16 = fVar9;
            }
          }
          else {
            fVar16 = 1.0;
          }
          fVar15 = local_3c * fVar15;
          if (0.0 <= local_14) {
            fVar9 = local_14;
            if (fVar15 - 1.0 < local_14) {
              fVar9 = fVar15 - 1.0;
            }
          }
          else {
            fVar9 = 0.0;
          }
          if (1.0 <= local_1c) {
            if (fVar15 < local_1c) {
              local_1c = fVar15;
            }
          }
          else {
            local_1c = 1.0;
          }
          iVar8 = *param_1;
          local_28 = (undefined4 *)0x0;
          FUN_00606940((float *)&local_28,&local_34,iVar8);
          local_18 = fVar11 + (float)local_28;
          local_14 = local_24 + fVar9;
          local_20 = fVar16 + (float)local_28;
          local_1c = local_24 + local_1c;
          FUN_00605d00(&local_18,iVar8);
        }
        if (((*(byte *)((int)this + 0x1f8) & 1) == 0) ||
           (piVar5 = *(int **)((int)this + 0x150), piVar5 == (int *)0x0)) {
          piVar5 = *(int **)((int)this + 0x14c);
          local_34 = (float)((int)this + 0x1cc);
        }
        else {
          local_34 = (float)((int)this + 0x1d4);
          iVar8 = *(int *)(*(int *)((int)this + 0x3c) + 0xcc);
          if (*(int *)(iVar8 + 0x124) == 2) {
            *(float *)((int)this + 0x1e0) =
                 *(float *)((int)this + 0x1e0) -
                 *(float *)(*(int *)(iVar8 + 0xd4) + 0x24) * DAT_00773474;
          }
          if (*(int *)((int)this + 0x1c4) != 0) {
            if (*(uint *)((int)this + 0x1bc) < DAT_007698c0) {
              if (*(uint *)((int)this + 0x1c0) < DAT_007698c0) {
                uVar4 = (uint)(*(uint *)((int)this + 0x1bc) < *(uint *)((int)this + 0x1c0));
              }
              else {
                uVar4 = 0;
              }
            }
            else {
              uVar4 = 1;
            }
            piVar7 = (int *)((int)this + uVar4 * 0x10 + 0x19c);
            iVar8 = piVar7[1] - *piVar7 >> 1;
            if (iVar8 == 0) {
              local_18 = 0.0;
            }
            else {
              local_18 = (float)(iVar8 + -1);
            }
            fVar9 = (float)(int)local_18;
            if ((int)local_18 < 0) {
              fVar9 = fVar9 + 4.2949673e+09;
            }
            FUN_00542b30(fVar9);
          }
        }
        if (piVar5 != (int *)0x0) {
          fVar9 = *(float *)(iVar3 + 0xe8);
          if ((*(ushort *)((int)this + 0x1f8) & 0x20) == 0) {
            if ((*(ushort *)((int)this + 0x1f8) & 8) == 0) {
              fVar11 = fVar9;
              FUN_00542ae0((int)this);
              local_c = (fVar11 * 0.5 + *(float *)((int)this + 0xc4)) * *(float *)(iVar3 + 0xdc) *
                        fVar9 + *(float *)(iVar3 + 0xd4) * fVar9;
              local_20 = (float)(**(code **)(*piVar5 + 0x1c))(0,0);
              fVar11 = (float)(int)local_20;
              if ((int)local_20 < 0) {
                fVar11 = fVar11 + 4.2949673e+09;
              }
              fVar11 = fVar11 * _DAT_0078f29c;
            }
            else {
              local_c = *(float *)((int)this + 0xc4) * *(float *)(iVar3 + 0xdc) * fVar9 +
                        *(float *)(iVar3 + 0xd4) * fVar9;
              local_20 = (float)(**(code **)(*piVar5 + 0x1c))(0,0);
              fVar11 = (float)(int)local_20;
              if ((int)local_20 < 0) {
                fVar11 = fVar11 + 4.2949673e+09;
              }
            }
            local_14 = fVar11 + local_14;
          }
          else {
            fVar11 = fVar9;
            FUN_00542ae0((int)this);
            local_c = (fVar11 + *(float *)((int)this + 0xc4)) * *(float *)(iVar3 + 0xdc) * fVar9 +
                      *(float *)(iVar3 + 0xd4) * fVar9;
            local_20 = (float)(**(code **)(*piVar5 + 0x1c))(0,0);
            fVar11 = (float)(int)local_20;
            if ((int)local_20 < 0) {
              fVar11 = fVar11 + 4.2949673e+09;
            }
            local_14 = fVar11 + local_14;
            if (*(int *)(*(int *)(iVar3 + 0xcc) + 0xa8) == 0) {
              fVar9 = *(float *)(*(int *)(iVar3 + 0xcc) + 0x16c) * *(float *)((int)this + 0x1ec) +
                      *(float *)((int)this + 0x1e8);
              local_14 = local_14 - fVar9;
              *(float *)((int)this + 0x1e8) = fVar9;
            }
          }
          this_00 = *(void **)((int)this + 0x40);
          fVar11 = local_14;
          if (this_00 != (void *)0x0) {
            local_18 = *(float *)((int)this_00 + 0x2c) + local_18;
            fVar16 = 1.0;
            fVar11 = *(float *)((int)this_00 + 0x30) + local_14;
            fVar9 = *(float *)((int)this_00 + 0x20);
            local_14 = fVar11;
            if (fVar9 < 1.0) {
              FUN_00566d10(this_00,(int)&stack0xffffffac);
              this_00 = extraout_EDX;
            }
            if (fVar16 <= fVar9) {
              *(undefined1 *)((int)this + 0x1f7) = 0xff;
            }
            else {
              FUN_00566d10(this_00,(int)this + 500);
            }
            fVar9 = (float)*(byte *)((int)local_3c + 3) * 0.003921569;
            if (fVar9 < (float)(unaff_ESI >> 0x18) * 0.003921569) {
              unaff_ESI = CONCAT13((char)(int)(fVar9 * 255.0),(int3)unaff_ESI);
            }
            if (fVar9 < (float)*(byte *)((int)this + 0x1f7) * 0.003921569) {
              fVar9 = fVar9 * 255.0;
              *(char *)((int)this + 0x1f7) = (char)(int)fVar9;
            }
          }
          bVar1 = true;
          bVar2 = true;
          iVar3 = *(int *)((int)this + 0x40);
          if (((iVar3 != 0) && (((byte)*(undefined4 *)(iVar3 + 0x3c) & 0xf8) == 0x88)) &&
             (fVar9 = *(float *)(iVar3 + 0x10), 0.0 < fVar9)) {
            bVar1 = false;
          }
          iVar3 = 0;
          local_4c = -1;
          local_20 = fVar11;
          local_28 = (undefined4 *)FUN_00542c50((int)this);
          local_48 = (short *)*local_28;
          if (local_48 != (short *)local_28[1]) {
            do {
              sVar6 = *local_48;
              iVar3 = iVar3 + 1;
              if ((sVar6 == 10) || (sVar6 == 0x5e)) {
                if (bVar1) {
                  uVar4 = unaff_ESI;
                  if (bVar2) {
                    uVar4 = *(uint *)((int)this + 500);
                  }
                  FUN_00565840(param_1,piVar5,uVar4,unaff_EBX);
                  if ((*(int *)((int)this + 0x40) != 0) &&
                     (((byte)*(undefined4 *)(*(int *)((int)this + 0x40) + 0x3c) & 0xf8) == 0x88)) {
                    iStack_30 = (**(code **)(*piVar5 + 0x1c))(0,0);
                    fVar11 = (float)iStack_30;
                    if (iStack_30 < 0) {
                      fVar11 = fVar11 + 4.2949673e+09;
                    }
                    local_14 = local_14 - fVar11;
                    FUN_00565840(param_1,piVar5,*(uint *)(*(int *)((int)this + 0x40) + 0x34),
                                 unaff_EBX);
                  }
                }
                iVar3 = 0;
                iVar8 = DAT_007abf70 - DAT_007abf6c >> 1;
                local_4c = -1;
                if ((iVar8 == 0) || (iVar8 == 1)) {
                  bVar2 = true;
                }
                else {
                  bVar2 = false;
                }
                DAT_007abf70 = DAT_007abf6c;
                FUN_0040c480(&DAT_007abf6c);
              }
              else {
                FUN_0056c140(sVar6);
                if (sVar6 == 0x20) {
                  local_4c = iVar3;
                }
                iStack_30 = (**(code **)(*piVar5 + 0x18))(DAT_007abf6c);
                FUN_00548dc0((int)this);
                fVar9 = fVar9 * *(float *)((int)local_34 + 0xe4) * *(float *)((int)local_34 + 0xd8);
                if ((int)fVar9 < iStack_30) {
                  if (-1 < local_4c) {
                    if (local_4c < iVar3) {
                      FUN_0056c910(local_4c,(undefined2 *)(DAT_007abf6c + iVar3 * 2),
                                   (undefined2 *)(DAT_007abf6c + -2 + local_4c * 2));
                      iVar3 = iVar3 - local_4c;
                      do {
                        sVar6 = local_48[-1];
                        local_48 = local_48 + -1;
                        iVar3 = iVar3 + -1;
                      } while (iVar3 != 0);
                    }
                    if (sVar6 == 0x2d) {
                      FUN_0056c140(0x2d);
                    }
                  }
                  if (bVar1) {
                    FUN_00565840(param_1,piVar5,unaff_ESI,unaff_EBX);
                    if ((*(int *)((int)this + 0x40) != 0) &&
                       (((byte)*(undefined4 *)(*(int *)((int)this + 0x40) + 0x3c) & 0xf8) == 0x88))
                    {
                      iStack_30 = (**(code **)(*piVar5 + 0x1c))(0,0);
                      fVar11 = (float)iStack_30;
                      if (iStack_30 < 0) {
                        fVar11 = fVar11 + 4.2949673e+09;
                      }
                      local_14 = local_14 - fVar11;
                      FUN_00565840(param_1,piVar5,*(uint *)(*(int *)((int)this + 0x40) + 0x34),
                                   unaff_EBX);
                    }
                  }
                  DAT_007abf70 = DAT_007abf6c;
                  iVar3 = 0;
                  local_4c = -1;
                }
              }
              local_48 = local_48 + 1;
            } while (local_48 != (short *)local_28[1]);
          }
          if (bVar1) {
            FUN_00565840(param_1,piVar5,unaff_ESI,unaff_EBX);
            if ((*(int *)((int)this + 0x40) != 0) &&
               (((byte)*(undefined4 *)(*(int *)((int)this + 0x40) + 0x3c) & 0xf8) == 0x88)) {
              local_28 = (undefined4 *)(**(code **)(*piVar5 + 0x1c))(0,0);
              fVar11 = (float)(int)local_28;
              if ((int)local_28 < 0) {
                fVar11 = fVar11 + 4.2949673e+09;
              }
              local_14 = local_14 - fVar11;
              FUN_00565840(param_1,piVar5,*(uint *)(*(int *)((int)this + 0x40) + 0x34),unaff_EBX);
            }
          }
          DAT_007abf70 = DAT_007abf6c;
          FUN_00542ae0((int)this);
          fVar9 = fVar9 * *(float *)((int)local_34 + 0xdc) * *(float *)((int)local_34 + 0xe8) +
                  (local_14 - local_20);
          *(float *)((int)this + 0x1f0) = fVar9;
          if (*(float *)((int)this + 0x1e8) <= fVar9) {
            *(ushort *)((int)this + 0x1f8) = *(ushort *)((int)this + 0x1f8) & 0xffbf;
          }
          else {
            *(ushort *)((int)this + 0x1f8) = *(ushort *)((int)this + 0x1f8) | 0x40;
            *(undefined4 *)((int)this + 0x1e8) = 0;
          }
          FUN_006060a0();
        }
        return 1;
      }
    }
  }
  return 0;
}

