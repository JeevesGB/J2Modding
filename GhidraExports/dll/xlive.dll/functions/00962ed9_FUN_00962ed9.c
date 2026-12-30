// FUN_00962ed9 at 00962ed9

int __thiscall FUN_00962ed9(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar3 = param_2;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x1f) {
    if (uVar1 == 0x1e) {
      *(undefined4 *)(param_2 + 8) = 1;
      if ((*(byte *)(param_1 + 0xe) & 8) == 0) {
        return 0;
      }
      FUN_0094a4af(*param_1,0xaabbccdd);
      return 0;
    }
    if (uVar1 < 0x11) {
      if (uVar1 == 0x10) {
        iVar3 = *(int *)(param_2 + 0x10);
        iVar4 = FUN_0093eb31(*param_1,DAT_00ab6104);
        if (iVar4 == 0) {
          return 0;
        }
        FUN_0093e5b3(iVar4,&param_2);
        if (param_2 == 0) {
          return 0;
        }
        FUN_009540a9(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        FUN_00953e2c(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc));
        return 0;
      }
      if (uVar1 == 4) {
        iVar3 = FUN_0093eb31(**(undefined4 **)(param_2 + 0x10),DAT_00ab6110);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_00954d47(*param_1,iVar3,param_1 + 0x14);
        iVar4 = FUN_00938876(iVar3);
        if (iVar4 == 0) {
          return 0;
        }
        param_2 = FUN_0093eb98(iVar3);
        iVar3 = FUN_0094aa02(&param_2);
        if (iVar3 != 0) {
          return 0;
        }
        return -0x7ff8fff2;
      }
      if (uVar1 == 10) {
        param_1[0xe] = param_1[0xe] | 0x20;
        return 0;
      }
      if (uVar1 == 0xc) {
        *(undefined4 *)(param_2 + 8) = 1;
        puVar9 = *(undefined4 **)(param_2 + 0x10);
        uVar5 = *puVar9;
        uVar7 = FUN_0093eb98(*param_1);
        FUN_0095453c(2,uVar7,uVar5);
        iVar3 = FUN_00954dfa();
        if (iVar3 == 0) {
          param_1[2] = 0;
        }
        else {
          iVar3 = FUN_0093accb(param_1[2],*(undefined1 *)(puVar9 + 1));
          if (-1 < iVar3) {
            return 0;
          }
        }
        if (param_1[1] == 0) {
          FUN_00938d27(*param_1,&param_2);
          while (param_2 != 0) {
            uVar5 = FUN_0093860f();
            iVar3 = FUN_0093bef1(param_2,*(undefined1 *)(puVar9 + 1),uVar5);
            if (-1 < iVar3) {
              return 0;
            }
            FUN_00938da7(param_2,&param_2);
          }
        }
        else {
          iVar3 = FUN_0096a0e8(*param_1,param_1[1]);
          if ((iVar3 != 0) && (iVar3 = FUN_0093accb(iVar3,*(undefined1 *)(puVar9 + 1)), -1 < iVar3))
          {
            return 0;
          }
        }
        uVar7 = 1;
        uVar5 = FUN_0093eb98(*param_1);
        FUN_009532c1(uVar5,uVar7);
        return 0;
      }
      if (uVar1 != 0xe) {
        if (uVar1 != 0xf) {
          return 0;
        }
        piVar10 = *(int **)(param_2 + 0x10);
        if ((*(byte *)(param_1 + 0xe) & 1) == 0) {
          return 0;
        }
        iVar3 = FUN_0093eb98(*param_1);
        if (*piVar10 != iVar3) {
          return 0;
        }
        param_1[0xe] = param_1[0xe] & 0xfffffffe;
        if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
          return 0;
        }
        FUN_0093a589(*param_1,param_1[0x10],param_1[0x11]);
        return 0;
      }
      piVar10 = *(int **)(param_2 + 0x10);
      iVar4 = *piVar10;
      if (iVar4 == 1) {
        if ((*(byte *)(param_1 + 0xe) & 0x10) != 0) {
          return 0;
        }
        iVar4 = piVar10[1];
        param_2 = iVar4;
        local_8 = FUN_00938a15(iVar4);
        iVar6 = FUN_009389f8(iVar4);
        if ((iVar6 == 0) && (local_8 == 0)) {
          iVar6 = FUN_0093eb31(iVar4,DAT_00ab6150);
          if (iVar6 == 0) {
            return 0;
          }
          iVar4 = FUN_00889e93(iVar4);
          if (iVar4 < 0) {
            return -0x7fffbffb;
          }
          iVar4 = FUN_0095339b(param_2,iVar4,&local_8,&local_14,&local_c,&local_10);
          if (iVar4 < 0) {
            return iVar4;
          }
          if (local_8 == 0) {
            return 0;
          }
          param_2 = 0;
          puVar9 = &param_2;
          uVar7 = 0;
          *(undefined4 *)(iVar3 + 8) = 1;
          iVar3 = local_8;
          uVar5 = FUN_008c49ac(*param_1);
          iVar3 = FUN_0093c158(uVar5,iVar3,uVar7,puVar9);
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_00939ca4(*param_1,0,local_c);
          FUN_00939ca4(param_2,1,local_10);
          iVar3 = FUN_0093c4c9(*param_1,local_14,param_2,0xfd);
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 1;
          if (local_8 != 0) {
            uVar7 = 0xfd;
            uVar5 = FUN_0093eb98(*param_1);
            uVar5 = FUN_008c398c(uVar5);
            FUN_0093c616(*param_1,uVar5,uVar7);
            return 0;
          }
          piVar10 = &local_8;
          uVar8 = 0;
          local_8 = 0;
          uVar5 = FUN_00938a32(param_2);
          uVar7 = FUN_008c49ac(*param_1);
          iVar3 = FUN_0093c158(uVar7,uVar5,uVar8,piVar10);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = FUN_00938a79(param_2,&local_14,&local_10);
          if (-1 < iVar3) {
            FUN_00939ca4(*param_1,0,local_14);
            FUN_00939ca4(local_8,1,local_10);
          }
          uVar7 = 0xfd;
          iVar3 = local_8;
          uVar5 = FUN_00938a50(param_2);
          iVar3 = FUN_0093c4c9(*param_1,uVar5,iVar3,uVar7);
        }
        if (-1 < iVar3) {
          return 0;
        }
        return iVar3;
      }
      if (iVar4 != 2) {
        if (iVar4 != 3) {
          return 0;
        }
        iVar3 = FUN_0093915f(*param_1,*(undefined4 *)piVar10[3]);
        if (iVar3 != 0) {
          return 0;
        }
        FUN_009387e0(*param_1,0);
        return 0;
      }
      iVar3 = *(int *)piVar10[3];
      iVar4 = FUN_0093910e(*param_1,piVar10[1],&param_2);
      if (iVar4 == 0) {
        return 0;
      }
      if ((iVar3 == 0) || (iVar3 = FUN_0093915f(*param_1,iVar3), iVar3 == 0)) {
        FUN_009387e0(*param_1,1);
      }
      iVar3 = param_1[2];
      if (iVar3 == param_2) {
        return 0;
      }
      param_1[2] = param_2;
      uVar5 = FUN_00938829(iVar3);
      iVar3 = param_1[2];
LAB_0096354a:
      uVar7 = FUN_00938829(iVar3);
      uVar8 = FUN_0093eb98(*param_1);
      FUN_0087beeb(uVar8,uVar7,uVar5);
      return 0;
    }
    if (uVar1 != 0x18) {
      if (uVar1 != 0x19) {
        if (uVar1 == 0x1b) {
          *(undefined4 *)(param_2 + 8) = 1;
          **(undefined4 **)(param_2 + 0x10) = param_1[8];
          return 0;
        }
        if (uVar1 == 0x1c) {
          *(undefined4 *)(param_2 + 8) = 1;
          *(undefined4 *)(*(int *)(param_2 + 0x10) + 4) = param_1[8];
          uVar5 = FUN_0093eb98(**(undefined4 **)(param_2 + 0x10));
          param_1[8] = uVar5;
          return 0;
        }
        if (uVar1 != 0x1d) {
          return 0;
        }
        iVar3 = FUN_00962180(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
        if (-1 < iVar3) {
          if ((*(byte *)(param_1 + 0xe) & 8) != 0) {
            FUN_0094a43a(*param_1,0xaabbccdd,0xfa);
            return iVar3;
          }
          return iVar3;
        }
        return iVar3;
      }
      param_1 = param_1 + 6;
LAB_0096336f:
      iVar4 = FUN_0093ebe7(param_1,**(undefined4 **)(param_2 + 0x10));
      if (iVar4 < 0) {
        return iVar4;
      }
      goto LAB_00963394;
    }
    iVar4 = param_1[6];
  }
  else {
    if (0x27 < uVar1) {
      if (uVar1 == 0x2a) {
        *(undefined4 *)(param_2 + 8) = 1;
        FUN_00954e55();
        return 0;
      }
      if (uVar1 == 0x7d7) {
        param_2 = 0xffffffff;
        uVar5 = 0;
        *(undefined4 *)(iVar3 + 8) = 1;
        iVar4 = FUN_00954dfa();
        if (iVar4 != 0) {
          param_2 = FUN_00938829(param_1[2]);
          uVar5 = param_1[2];
        }
        **(undefined4 **)(iVar3 + 0x10) = param_2;
        *(undefined4 *)(*(int *)(iVar3 + 0x10) + 4) = uVar5;
        return 0;
      }
      if (uVar1 != 0x7d8) {
        if (uVar1 != 0x802) {
          return 0;
        }
        iVar3 = FUN_0096ca0f(param_2);
        return iVar3;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      iVar3 = FUN_00953192(*param_1,**(undefined4 **)(param_2 + 0x10));
      if (iVar3 == 0) {
        return -0x7fcffff6;
      }
      iVar4 = param_1[2];
      if (iVar4 == iVar3) {
        return 0;
      }
      param_1[2] = iVar3;
      iVar6 = FUN_0093ad3d(*param_1);
      if (iVar6 != 0) {
        uVar2 = FUN_009386f7(iVar6);
        FUN_0093accb(iVar3,uVar2);
      }
      uVar5 = FUN_00938829(iVar4);
      goto LAB_0096354a;
    }
    if (uVar1 == 0x27) {
      if (**(int **)(param_2 + 0x10) != -0x55443323) {
        return 0;
      }
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_0094a4af(*param_1,0xaabbccdd);
      iVar3 = FUN_00938c63(*param_1);
      if (iVar3 != 0) {
        return 0;
      }
      FUN_00938c35(*param_1,1);
      return 0;
    }
    if (uVar1 == 0x1f) {
      *(undefined4 *)(param_2 + 8) = 1;
      FUN_00954d8c(*param_1);
      param_1[0xe] = param_1[0xe] | 4;
      return 0;
    }
    if (uVar1 == 0x20) {
      if ((*(byte *)(param_1 + 0xe) & 0x20) != 0) {
        return 0;
      }
      iVar3 = FUN_0093eb31(**(undefined4 **)(param_2 + 0x10),DAT_00ab6110);
      if (iVar3 == 0) {
        return 0;
      }
      uVar5 = FUN_00954d0b(*param_1);
      param_1[0x14] = uVar5;
      FUN_0093884c(iVar3,0xffffffff);
      param_2 = FUN_0093eb98(iVar3);
      Remove(&param_2);
      return 0;
    }
    if (uVar1 != 0x22) {
      if (uVar1 != 0x23) {
        if (1 < uVar1 - 0x24) {
          return 0;
        }
        iVar4 = 0;
        if ((int)param_1[4] < 1) {
          return 0;
        }
        do {
          FUN_009424db(*(undefined4 *)(param_1[3] + iVar4 * 4),iVar3);
          if (*(int *)(iVar3 + 8) != 0) {
            return 0;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)param_1[4]);
        return 0;
      }
      param_1 = param_1 + 7;
      goto LAB_0096336f;
    }
    iVar4 = param_1[7];
  }
  if (iVar4 == 0) {
    return 0;
  }
  **(int **)(param_2 + 0x10) = iVar4;
LAB_00963394:
  *(undefined4 *)(iVar3 + 8) = 1;
  return 0;
}

