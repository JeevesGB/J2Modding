// FUN_008e2682 at 008e2682

int FUN_008e2682(int param_1,ushort param_2,ushort param_3,int param_4)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  char *_Str;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_14;
  undefined4 *local_10;
  byte local_c [4];
  int local_8;
  
  local_8 = 0;
  iVar2 = FUN_0053c222(param_1);
  if (iVar2 == 0) {
    local_14 = 0;
    if (param_3 != 0) {
      puVar7 = (undefined4 *)(param_4 + 0x1a);
      do {
        local_8 = 0;
        if (param_2 < 8) {
          if (param_2 == 7) {
            if ((DAT_00ab5508 != (int *)0x0) &&
               (iVar2 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar2 != 0)) {
              return -0x7fffbffb;
            }
            uVar4 = 0;
            if ((wchar_t *)puVar7[3] != (wchar_t *)0x0) {
              sVar3 = wcsnlen((wchar_t *)puVar7[3],0x40);
              uVar4 = sVar3 & 0xffff;
            }
            uVar8 = __allmul(puVar7[1] + 0xf422c080,(0xbdd3f7f < (uint)puVar7[1]) + '\x02',
                             &DAT_00989680,0);
            local_8 = FUN_008e2495(param_1,puVar7[-5],puVar7[-4],puVar7[-3],uVar8,puVar7[-2],
                                   puVar7[-1],*puVar7,uVar4,puVar7[3],&local_10,local_c,3);
            if (-1 < local_8) {
              if (((((byte)puVar7[-2] & 5) == 1) &&
                  ((((local_c[0] & 1) == 0 || ((local_c[0] & 4) != 0)) &&
                   (iVar2 = FUN_008d6a7a(puVar7[-5],puVar7[-4],0), iVar2 == 0)))) &&
                 ((local_10[6] & 0xc0000000) == 0)) {
                _Str = (char *)(local_10 + 2);
                pcVar5 = _Str;
                do {
                  cVar1 = *pcVar5;
                  pcVar5 = pcVar5 + 1;
                } while (cVar1 != '\0');
                uVar6 = local_10[1];
                sVar3 = (int)pcVar5 - ((int)local_10 + 9);
                uVar10 = *local_10;
LAB_008e2831:
                FUN_008d5ef8(0,param_1,_Str,sVar3,uVar10,uVar6);
              }
LAB_008e283d:
              iVar9 = 0x4000001;
              iVar2 = param_1;
              goto LAB_008e2977;
            }
          }
          else if (param_2 < 2) {
            uVar4 = (uint)*(ushort *)(puVar7 + -2);
            if (uVar4 != 0) {
              if (uVar4 == 1) {
                if ((-1 < *(int *)((int)puVar7 + -6)) &&
                   (local_8 = FUN_008e1990(param_1,puVar7[-4],puVar7[-3],*puVar7,
                                           *(undefined2 *)((int)puVar7 + -2),0x40000000,puVar7[-5]),
                   local_8 < 0)) goto LAB_008e2b25;
                iVar2 = *(int *)((int)puVar7 + -6);
                iVar9 = -0x7bfffffa;
              }
              else if (uVar4 == 2) {
                if ((*(int *)((int)puVar7 + -6) < 0) ||
                   (local_8 = FUN_008e1990(param_1,puVar7[-4],puVar7[-3],*puVar7,
                                           *(undefined2 *)((int)puVar7 + -2),0x80000000,puVar7[-5]),
                   local_8 < 0)) goto LAB_008e2b25;
                FUN_008d5ef8(2,param_1,*puVar7,*(undefined2 *)((int)puVar7 + -2),puVar7[-4],
                             puVar7[-3]);
                iVar2 = *(int *)((int)puVar7 + -6);
                iVar9 = -0x7bfffffc;
              }
              else {
                if (uVar4 != 3) {
                  if (uVar4 - 4 < 2) {
                    if ((-1 < *(int *)((int)puVar7 + -6)) &&
                       (local_8 = FUN_008e1d0d(param_1,puVar7[-4],puVar7[-3],puVar7[-5]),
                       -1 < local_8)) {
                      iVar2 = *(int *)((int)puVar7 + -6);
                      iVar9 = ((*(short *)(puVar7 + -2) != 5) - 1 & 0x7ffffffe) + 0x84000005;
                      goto LAB_008e2977;
                    }
                  }
                  else {
                    local_8 = -0x7ff8ffa9;
                  }
                  goto LAB_008e2b25;
                }
                if (-1 < *(int *)((int)puVar7 + -6)) {
                  local_8 = FUN_008e1990(param_1,puVar7[-4],puVar7[-3],*puVar7,
                                         *(undefined2 *)((int)puVar7 + -2),0,puVar7[-5]);
                }
                iVar2 = *(int *)((int)puVar7 + -6);
                iVar9 = -0x7bfffffb;
              }
LAB_008e2977:
              FUN_005091af(iVar9,iVar2);
            }
          }
          else if (param_2 == 2) {
            local_8 = FUN_008e2495(param_1,puVar7[-5],puVar7[-4],puVar7[-3],0xba2b4000,0x1c2b128,
                                   puVar7[-2],puVar7[-1],*puVar7,0,0,&local_10,local_c,3);
            if (-1 < local_8) {
              if ((((byte)puVar7[-2] & 5) == 1) &&
                 (((((local_c[0] & 1) == 0 || ((local_c[0] & 4) != 0)) &&
                   (iVar2 = FUN_008d6a7a(puVar7[-5],puVar7[-4],0), iVar2 == 0)) &&
                  ((local_10[6] & 0xc0000000) == 0)))) {
                uVar6 = local_10[1];
                _Str = (char *)(local_10 + 2);
                uVar10 = *local_10;
                sVar3 = strnlen(_Str,0x10);
                goto LAB_008e2831;
              }
              goto LAB_008e283d;
            }
          }
          else if (param_2 == 3) {
            uVar6 = puVar7[-5];
            iVar2 = FUN_008e0b2f(param_1,uVar6,puVar7[-4],&param_4,1);
            if ((iVar2 != 0) && (puVar7[-1] != -0x20000)) {
              FUN_008e08b6(param_1,param_4,uVar6,puVar7[-4],puVar7[-1],puVar7[-3],puVar7[-2],*puVar7
                           ,puVar7[1],&local_10);
            }
          }
          else {
            if (param_2 != 4) goto LAB_008e2a74;
            uVar6 = puVar7[-5];
            iVar2 = FUN_008e0b2f(param_1,uVar6,puVar7[-4],&param_4,1);
            if (iVar2 != 0) {
              if (*(short *)(puVar7 + 1) == 1) {
                uVar10 = 0x10000000;
              }
              else {
                uVar10 = 0x20000000;
              }
              FUN_008e0861(param_1,param_4,uVar6,puVar7[-4],0x4000000,uVar10);
              iVar9 = -0x7dfffffb;
              iVar2 = param_4;
              goto LAB_008e2977;
            }
          }
        }
        else if (param_2 == 0x10) {
          uVar6 = puVar7[-5];
          iVar2 = FUN_008e0b2f(param_1,uVar6,puVar7[-4],&param_4,1);
          if (iVar2 != 0) {
            uVar11 = 0x4000000;
            uVar10 = 0x30000000;
LAB_008e2b14:
            FUN_008e0861(param_1,param_4,uVar6,puVar7[-4],uVar10,uVar11);
          }
        }
        else if (param_2 == 0x11) {
          uVar6 = puVar7[-5];
          iVar2 = FUN_008e0b2f(param_1,uVar6,puVar7[-4],&param_4,1);
          if ((iVar2 != 0) &&
             (FUN_008e0982(param_1,param_4,uVar6,puVar7[-4],puVar7[-2],puVar7[-1]), puVar7[-3] == 1)
             ) {
            FUN_008e0a1b(param_1);
          }
        }
        else if (param_2 == 0x12) {
          uVar6 = puVar7[-5];
          iVar2 = FUN_008e0b2f(param_1,uVar6,puVar7[-4],&param_4,1);
          if (iVar2 != 0) {
            uVar11 = 0;
            uVar10 = 0x34000000;
            goto LAB_008e2b14;
          }
        }
        else {
LAB_008e2a74:
          local_8 = -0x7fffbffb;
        }
LAB_008e2b25:
        local_14 = local_14 + 1;
        puVar7 = (undefined4 *)((int)puVar7 + 0x2e);
      } while (local_14 < param_3);
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

