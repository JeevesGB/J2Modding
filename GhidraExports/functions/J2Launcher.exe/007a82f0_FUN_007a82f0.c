// FUN_007a82f0 at 007a82f0

uint FUN_007a82f0(int *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 auStack_44 [28];
  int iStack_28;
  undefined1 auStack_20 [24];
  int iStack_8;
  
  iVar4 = param_1[4];
  if (iVar4 < 0xac) {
    if (iVar4 == 0xab) {
LAB_007a86f8:
      if ((*(byte *)(param_1 + 3) & 2) == 0) {
        uVar7 = FUN_007a82f0(param_1[8],param_2);
      }
      else {
        uVar7 = param_1[8];
      }
      if ((*(byte *)(param_1 + 3) & 1) == 0) {
        iVar4 = FUN_007a82f0(param_1[2],param_2);
      }
      else {
        iVar4 = param_1[2];
      }
      *(uint *)(param_2 + iVar4 * 4) = uVar7;
      return uVar7;
    }
    if (0x3f < iVar4) {
      if (iVar4 == 0x50) {
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          iVar4 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          iVar4 = param_1[8];
        }
        return param_2 + iVar4 * 4;
      }
      if (iVar4 == 0x5f) {
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          iVar3 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          iVar3 = param_1[8];
        }
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          iVar4 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          iVar4 = param_1[2];
        }
        uVar7 = iVar3 - (int)param_1;
        goto LAB_007a8c85;
      }
      if (iVar4 == 100) {
        bVar1 = *(byte *)(param_1 + 3);
        iVar4 = param_2;
joined_r0x007a83da:
        if ((bVar1 & 2) == 0) {
          iVar3 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          iVar3 = param_1[8];
        }
        return *(uint *)(iVar4 + iVar3 * 4);
      }
      if (iVar4 == 0x6d) goto code_r0x007a8b7d;
      if (iVar4 != 0x7d) {
        if (iVar4 == 0x88) goto LAB_007a86f8;
        if (iVar4 == 0xa2) {
          if ((*(byte *)(param_1 + 3) & 1) == 0) {
            iVar4 = FUN_007a82f0(param_1[2],param_2);
          }
          else {
            iVar4 = param_1[2];
          }
          if ((*(byte *)(param_1 + 3) & 2) == 0) {
            param_1 = (int *)FUN_007a82f0(param_1[8],param_2);
          }
          else {
            param_1 = (int *)param_1[8];
          }
          goto code_r0x007a86f1;
        }
        goto LAB_007a8cc6;
      }
      if (99 < DAT_00a30348) {
        iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
        if (iVar4 == 0x1c) {
          iVar4 = *param_1;
          if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
            param_1[2] = param_1[2] ^ param_1[0x44];
            param_1[8] = param_1[8] ^ param_1[0x2a];
          }
          else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
            if (iVar4 != 7) {
              if (iStack_8 != 0x20000) {
                FUN_007a82f0(param_1,0);
                param_1[2] = (int)param_1;
              }
              if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
                 (((uint)param_1 & iStack_28 - 1U) != 0)) {
                param_1[2] = (int)param_1;
                param_1[8] = (int)param_1;
              }
            }
            goto LAB_007a87c8;
          }
          FUN_007a82f0(param_1,0);
        }
LAB_007a87c8:
        DAT_00a30348 = 0;
      }
      if ((*(byte *)(param_1 + 3) & 2) == 0) {
        uVar7 = FUN_007a82f0(param_1[8],param_2);
      }
      else {
        uVar7 = param_1[8];
      }
      if ((*(byte *)(param_1 + 3) & 1) == 0) {
        iVar4 = FUN_007a82f0(param_1[2],param_2);
      }
      else {
        iVar4 = param_1[2];
      }
      goto LAB_007a8c85;
    }
    if (iVar4 == 0x3f) {
      if ((*(byte *)(param_1 + 3) & 1) == 0) {
        iVar4 = FUN_007a82f0(param_1[2],param_2);
      }
      else {
        iVar4 = param_1[2];
      }
      if ((*(byte *)(param_1 + 3) & 2) == 0) {
        bVar1 = FUN_007a82f0(param_1[8],param_2);
      }
      else {
        bVar1 = (byte)param_1[8];
      }
      return iVar4 << (bVar1 & 0x1f);
    }
    if (iVar4 < 0x1c) {
      if (iVar4 == 0x1b) {
        if (99 < DAT_00a30348) {
          iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
          if (iVar4 == 0x1c) {
            iVar4 = *param_1;
            if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
              param_1[2] = param_1[2] ^ param_1[0x44];
              param_1[8] = param_1[8] ^ param_1[0x2a];
            }
            else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
              if (iVar4 != 7) {
                if (iStack_8 != 0x20000) {
                  FUN_007a82f0(param_1,0);
                  param_1[2] = (int)param_1;
                }
                if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
                   (((uint)param_1 & iStack_28 - 1U) != 0)) {
                  param_1[2] = (int)param_1;
                  param_1[8] = (int)param_1;
                }
              }
              goto code_r0x007a84b5;
            }
            FUN_007a82f0(param_1,0);
          }
code_r0x007a84b5:
          DAT_00a30348 = 0;
        }
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          uVar7 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          uVar7 = param_1[2];
        }
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          uVar2 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          uVar2 = param_1[8];
        }
code_r0x007a84ed:
        return uVar2 ^ uVar7;
      }
      if (iVar4 == 4) {
        bVar1 = *(byte *)(param_1 + 3);
        goto code_r0x007a83f9;
      }
      if (iVar4 == 10) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          iVar4 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          iVar4 = param_1[2];
        }
        bVar1 = *(byte *)(param_1 + 3);
        goto joined_r0x007a83da;
      }
      if (iVar4 == 0xd) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          uVar7 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          uVar7 = param_1[2];
        }
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          bVar1 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          bVar1 = (byte)param_1[8];
        }
        uVar2 = uVar7 >> (0x20 - bVar1 & 0x1f);
        uVar7 = uVar7 << (bVar1 & 0x1f);
        goto code_r0x007a8a8f;
      }
      if (iVar4 != 0xe) goto LAB_007a8cc6;
      if ((*(byte *)(param_1 + 3) & 2) == 0) {
        FUN_007a82f0(param_1[8],param_2);
      }
      if ((*(byte *)(param_1 + 3) & 1) != 0) {
        iVar4 = param_1[2];
        goto code_r0x007a8640;
      }
      iVar4 = param_1[2];
    }
    else {
      if (iVar4 != 0x2e) {
        if (iVar4 == 0x32) {
          if ((*(byte *)(param_1 + 3) & 1) == 0) {
            uVar7 = FUN_007a82f0(param_1[2],param_2);
          }
          else {
            uVar7 = param_1[2];
          }
          if ((*(byte *)(param_1 + 3) & 2) == 0) {
            iVar4 = FUN_007a82f0(param_1[8],param_2);
          }
          else {
            iVar4 = param_1[8];
          }
          uVar2 = iVar4 - param_1[2];
          goto code_r0x007a84ed;
        }
        if (iVar4 == 0x33) {
          if ((*(byte *)(param_1 + 3) & 2) == 0) {
            FUN_007a82f0(param_1[8],param_2);
          }
          if ((*(byte *)(param_1 + 3) & 1) != 0) {
            iVar4 = param_1[2];
            goto code_r0x007a86f1;
          }
          iVar4 = param_1[2];
          goto code_r0x007a8d72;
        }
        goto LAB_007a8cc6;
      }
      if ((*(byte *)(param_1 + 3) & 1) == 0) {
        FUN_007a82f0(param_1[2],param_2);
      }
      if (99 < DAT_00a30348) {
        iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
        if (iVar4 == 0x1c) {
          iVar4 = *param_1;
          if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
            param_1[2] = param_1[2] ^ param_1[0x44];
            param_1[8] = param_1[8] ^ param_1[0x2a];
          }
          else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
            if (iVar4 != 7) {
              if (iStack_8 != 0x20000) {
                FUN_007a82f0(param_1,0);
                param_1[2] = (int)param_1;
              }
              if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
                 (((uint)param_1 & iStack_28 - 1U) != 0)) {
                param_1[2] = (int)param_1;
                param_1[8] = (int)param_1;
              }
            }
            goto code_r0x007a8622;
          }
          FUN_007a82f0(param_1,0);
        }
code_r0x007a8622:
        DAT_00a30348 = 0;
      }
      if ((*(byte *)(param_1 + 3) & 2) != 0) {
        iVar4 = param_1[8];
        goto code_r0x007a8640;
      }
      iVar4 = param_1[8];
    }
    iVar4 = FUN_007a82f0(iVar4,param_2);
code_r0x007a8640:
    return iVar4 + (int)param_1;
  }
  if (0xd7 < iVar4) {
    if (iVar4 != 0xd8) {
      if (iVar4 == 0xe4) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          uVar7 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          uVar7 = param_1[2];
        }
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          bVar1 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          bVar1 = (byte)param_1[8];
        }
        return uVar7 >> (bVar1 & 0x1f);
      }
      if (iVar4 == 0xe9) {
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          uVar7 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          uVar7 = param_1[8];
        }
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          puVar6 = (uint *)FUN_007a82f0(param_1[2],param_2);
        }
        else {
          puVar6 = (uint *)param_1[2];
        }
        *puVar6 = uVar7;
        return uVar7;
      }
      if (iVar4 == 0xec) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          FUN_007a82f0(param_1[2],param_2);
        }
        if ((*(byte *)(param_1 + 3) & 2) != 0) {
          iVar4 = param_1[8];
          goto code_r0x007a86f1;
        }
        iVar4 = param_1[8];
code_r0x007a8d72:
        iVar4 = FUN_007a82f0(iVar4,param_2);
code_r0x007a86f1:
        return iVar4 - (int)param_1;
      }
      if (iVar4 == 0xee) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          iVar4 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          iVar4 = param_1[2];
        }
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          iVar3 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          iVar3 = param_1[8];
        }
        return iVar3 + iVar4;
      }
      if (iVar4 == 0xfa) {
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          uVar7 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          uVar7 = param_1[8];
        }
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          iVar4 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          iVar4 = param_1[2];
        }
        uVar2 = param_1[8] + iVar4;
        goto code_r0x007a84ed;
      }
      if (iVar4 == 0xfb) {
        return 0;
      }
LAB_007a8cc6:
      param_2 = 0;
      iVar4 = 0;
      goto LAB_007a8eb6;
    }
    FUN_007a82f0(param_1[2],param_2);
    if (99 < DAT_00a30348) {
      iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
      if (iVar4 == 0x1c) {
        iVar4 = *param_1;
        if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
          param_1[2] = param_1[2] ^ param_1[0x44];
          param_1[8] = param_1[8] ^ param_1[0x2a];
        }
        else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
          if (iVar4 != 7) {
            if (iStack_8 != 0x20000) {
              FUN_007a82f0(param_1,0);
              param_1[2] = (int)param_1;
            }
            if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
               (((uint)param_1 & iStack_28 - 1U) != 0)) {
              param_1[2] = (int)param_1;
              param_1[8] = (int)param_1;
            }
          }
          goto code_r0x007a8eaa;
        }
        FUN_007a82f0(param_1,0);
      }
code_r0x007a8eaa:
      DAT_00a30348 = 0;
    }
    iVar4 = param_1[8];
LAB_007a8eb6:
    FUN_007a82f0(iVar4,param_2);
    return 0;
  }
  if (iVar4 != 0xd7) {
    if (iVar4 == 0xb5) {
code_r0x007a8916:
      if ((*(byte *)(param_1 + 3) & 1) != 0) {
        uVar7 = param_1[2];
        goto code_r0x007a892e;
      }
      iVar4 = param_1[2];
    }
    else {
      if (iVar4 == 0xbc) {
        if (DAT_00a30348 < 100) goto code_r0x007a8b7d;
        iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
        if (iVar4 == 0x1c) {
          iVar4 = *param_1;
          if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
            param_1[2] = param_1[2] ^ param_1[0x44];
            param_1[8] = param_1[8] ^ param_1[0x2a];
          }
          else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
            if (iVar4 != 7) {
              if (iStack_8 != 0x20000) {
                FUN_007a82f0(param_1,0);
                param_1[2] = (int)param_1;
              }
              if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
                 (((uint)param_1 & iStack_28 - 1U) != 0)) {
                param_1[2] = (int)param_1;
                param_1[8] = (int)param_1;
              }
            }
            goto code_r0x007a8b77;
          }
          FUN_007a82f0(param_1,0);
        }
code_r0x007a8b77:
        DAT_00a30348 = 0;
code_r0x007a8b7d:
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          iVar4 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          iVar4 = param_1[8];
        }
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          pcVar5 = (code *)FUN_007a82f0(param_1[2],param_2);
        }
        else {
          pcVar5 = (code *)param_1[2];
        }
        uVar7 = (*pcVar5)(iVar4);
        return uVar7;
      }
      if (iVar4 == 0xc1) {
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          uVar7 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          uVar7 = param_1[8];
        }
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          iVar4 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          iVar4 = param_1[2];
        }
        uVar7 = uVar7 ^ (uint)param_1;
        goto LAB_007a8c85;
      }
      if (iVar4 == 0xc3) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          uVar7 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          uVar7 = param_1[2];
        }
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          uVar2 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          uVar2 = param_1[8];
        }
        uVar2 = ((uVar7 << 8 ^ uVar2) & 0xffff ^ uVar7 << 8) << 8;
        uVar7 = uVar7 & 0xff;
code_r0x007a8a8f:
        return uVar2 | uVar7;
      }
      if (iVar4 == 0xcc) {
        if ((*(byte *)(param_1 + 3) & 1) == 0) {
          uVar7 = FUN_007a82f0(param_1[2],param_2);
        }
        else {
          uVar7 = param_1[2];
        }
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          bVar1 = FUN_007a82f0(param_1[8],param_2);
        }
        else {
          bVar1 = (byte)param_1[8];
        }
        uVar2 = uVar7 << (0x20 - bVar1 & 0x1f);
        uVar7 = uVar7 >> (bVar1 & 0x1f);
        goto code_r0x007a8a8f;
      }
      if (iVar4 != 0xcd) {
        if (iVar4 != 0xcf) goto LAB_007a8cc6;
        if ((*(byte *)(param_1 + 3) & 2) == 0) {
          FUN_007a82f0(param_1[8],param_2);
        }
        goto code_r0x007a8916;
      }
      if ((*(byte *)(param_1 + 3) & 1) == 0) {
        FUN_007a82f0(param_1[2],param_2);
      }
      if (99 < DAT_00a30348) {
        iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
        if (iVar4 == 0x1c) {
          iVar4 = *param_1;
          if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
            param_1[2] = param_1[2] ^ param_1[0x44];
            param_1[8] = param_1[8] ^ param_1[0x2a];
          }
          else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
            if (iVar4 != 7) {
              if (iStack_8 != 0x20000) {
                FUN_007a82f0(param_1,0);
                param_1[2] = (int)param_1;
              }
              if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
                 (((uint)param_1 & iStack_28 - 1U) != 0)) {
                param_1[2] = (int)param_1;
                param_1[8] = (int)param_1;
              }
            }
            goto code_r0x007a89f0;
          }
          FUN_007a82f0(param_1,0);
        }
code_r0x007a89f0:
        DAT_00a30348 = 0;
      }
      bVar1 = *(byte *)(param_1 + 3);
code_r0x007a83f9:
      if ((bVar1 & 2) != 0) {
        uVar7 = param_1[8];
        goto code_r0x007a892e;
      }
      iVar4 = param_1[8];
    }
    uVar7 = FUN_007a82f0(iVar4,param_2);
code_r0x007a892e:
    return uVar7 ^ (uint)param_1;
  }
  if (99 < DAT_00a30348) {
    iVar4 = (*DAT_00a30344)(param_1,auStack_20,0x1c);
    if (iVar4 == 0x1c) {
      iVar4 = *param_1;
      if (((iVar4 == 6) && (iStack_8 != 0x40000)) && (DAT_00a3034c == 0)) {
        param_1[2] = param_1[2] ^ param_1[0x44];
        param_1[8] = param_1[8] ^ param_1[0x2a];
      }
      else if (((iVar4 != 5) || (iStack_8 == 0x1000000)) || (DAT_00a3034c != 0)) {
        if (iVar4 != 7) {
          if (iStack_8 != 0x20000) {
            FUN_007a82f0(param_1,0);
            param_1[2] = (int)param_1;
          }
          if (((*param_1 == 0) && ((*DAT_00cc7632)(auStack_44), iStack_28 != 0)) &&
             (((uint)param_1 & iStack_28 - 1U) != 0)) {
            param_1[2] = (int)param_1;
            param_1[8] = (int)param_1;
          }
        }
        goto code_r0x007a8c4b;
      }
      FUN_007a82f0(param_1,0);
    }
code_r0x007a8c4b:
    DAT_00a30348 = 0;
  }
  if ((*(byte *)(param_1 + 3) & 2) == 0) {
    iVar3 = FUN_007a82f0(param_1[8],param_2);
  }
  else {
    iVar3 = param_1[8];
  }
  if ((*(byte *)(param_1 + 3) & 1) == 0) {
    iVar4 = FUN_007a82f0(param_1[2],param_2);
  }
  else {
    iVar4 = param_1[2];
  }
  uVar7 = iVar3 + (int)param_1;
LAB_007a8c85:
  uVar7 = FUN_007a81e4(iVar4,uVar7);
  return uVar7;
}

