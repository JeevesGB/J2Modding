// FUN_009916d9 at 009916d9

void __thiscall FUN_009916d9(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined1 *puVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  int local_8c;
  uint local_88;
  undefined4 local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  char local_69;
  int local_68;
  int local_64 [15];
  undefined1 local_28 [32];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_74 = param_2;
  local_68 = 0;
  local_70 = 0;
  local_80 = 0;
  local_78 = 0;
  local_69 = '\0';
  local_8c = 0;
  if (*(int *)(param_1 + 0x7c) == 4) {
    local_68 = -0x7feaadfa;
    goto LAB_00991aba;
  }
  if (((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0xc) == 0)) ||
     (uVar4 = *(uint *)(param_1 + 0x58), (uVar4 & 10) == 0)) {
    local_68 = -0x7feaadfa;
  }
  else {
    if ((uVar4 & 0x20) == 0) {
      local_68 = -0x7feaadfa;
      goto LAB_00991aba;
    }
    piVar6 = (int *)(param_1 + 8);
    piVar9 = local_64;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar9 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar9 = piVar9 + 1;
    }
    local_69 = (uVar4 & 1) != 0;
    if (*(uint *)(param_2 + 8) < 5) {
      local_84 = 0;
      iVar5 = FUN_0098c1db(*(uint *)(param_2 + 8));
      local_70 = iVar5;
      if (iVar5 == 0) {
        local_68 = -0x7ff8ffa9;
      }
      else {
        cVar1 = FUN_00986f95();
        if (cVar1 == '\0') {
          local_68 = -0x7feaadf7;
        }
        else if (((*(char *)(iVar5 + 0x14) == '\0') &&
                 (iVar2 = FUN_0053d016(*(undefined4 *)(local_74 + 8),0xfe,&local_8c), iVar2 == 0))
                && (local_8c != 0)) {
          if ((*(int *)(param_1 + 0x5c) == iVar5) && (local_69 != '\0')) {
            local_68 = 0;
          }
          else {
            iVar2 = FUN_00543191(0x60);
            local_80 = iVar2;
            if (iVar2 == 0) {
LAB_0099184a:
              local_68 = -0x7ff8fff2;
            }
            else {
              uVar14 = 1;
              puVar8 = &local_84;
              puVar12 = local_28;
              uVar11 = 0x10;
              local_84 = 8;
              uVar3 = FUN_0098f1cb(iVar2,0x10,puVar12,puVar8,1);
              uVar3 = FUN_0098f1a6(*(undefined4 *)(param_1 + 0x74),uVar3);
              local_68 = FUN_0098f228(iVar5,param_1,uVar3,iVar2,uVar11,puVar12,puVar8,uVar14);
              if (-1 < local_68) {
                local_78 = FUN_00543191(0x37e);
                if (local_78 == 0) goto LAB_0099184a;
                local_7c = FUN_005453ee(1);
                uVar14 = 0;
                uVar11 = 0x37e;
                iVar5 = local_78;
                uVar3 = FUN_00985c61(0,local_84,local_80,0,0);
                uVar3 = FUN_009785c3(local_64[0],local_64[1],local_84,local_80,uVar3,uVar11,iVar5,
                                     uVar14);
                local_68 = FUN_00992ab2(0,uVar3);
                FUN_005453ee(local_7c);
                if (-1 < local_68) {
                  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) | 1;
                  *(ushort *)(local_78 + 0x14) =
                       CONCAT11((char)*(undefined2 *)(local_78 + 0x14),
                                (char)((ushort)*(undefined2 *)(local_78 + 0x14) >> 8));
                  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(local_78 + 4);
                  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(local_78 + 8);
                  puVar8 = (undefined4 *)(local_78 + 0xc);
                  puVar10 = (undefined4 *)(param_1 + 0x10);
                  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *puVar10 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(local_78 + 0x30);
                  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(local_78 + 0x34);
                  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(local_78 + 0x38);
                  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(local_78 + 0x3c);
                  puVar8 = (undefined4 *)(param_1 + 8);
                  puVar10 = *(undefined4 **)(local_74 + 4);
                  for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
                    *puVar10 = *puVar8;
                    puVar8 = puVar8 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  FUN_0098fa4e(&local_74,&local_88);
                  iVar5 = local_78;
                  local_74 = 0;
                  if (*(int *)(local_78 + 0x50) != 0) {
                    local_7c = 0;
                    do {
                      puVar7 = (uint *)(*(int *)(iVar5 + 0x58) + local_7c);
                      uVar4 = FUN_0098ecbc(*puVar7);
                      local_88 = uVar4;
                      if (((*puVar7 & 0xf00000) == 0xf00000) || ((uVar4 & 0x8000) != 0))
                      goto switchD_00991943_default;
                      switch(*puVar7 >> 0x1c) {
                      case 0:
                        FUN_0098cc7e(uVar4,puVar7[1]);
                        goto switchD_00991943_default;
                      case 1:
                      case 5:
                        local_88 = puVar7[1];
                        puVar7 = &local_88;
                        uVar13 = 4;
                        break;
                      case 2:
                      case 3:
                      case 7:
                        puVar7 = puVar7 + 1;
                        uVar13 = 8;
                        break;
                      case 4:
                      case 6:
                        uVar13 = (undefined2)puVar7[1];
                        puVar7 = *(uint **)((int)puVar7 + 6);
                        break;
                      default:
                        goto switchD_00991943_default;
                      }
                      FUN_0098cd00(uVar4,uVar13,puVar7);
switchD_00991943_default:
                      local_74 = local_74 + 1;
                      local_7c = local_7c + 0xc;
                    } while (local_74 < *(uint *)(iVar5 + 0x50));
                  }
                  if ((*(int *)(param_1 + 0x5c) != local_70) &&
                     (cVar1 = FUN_0098c26e(*(int *)(param_1 + 0x5c)), cVar1 != '\0')) {
                    FUN_0098d074(param_1);
                    FUN_0098e5a1();
                    *(int *)(param_1 + 0x5c) = local_70;
                    FUN_0098fdeb(param_1);
                  }
                  goto LAB_009919f5;
                }
              }
            }
          }
        }
        else {
          local_68 = -0x7feaadff;
        }
      }
    }
    else {
      puVar8 = *(undefined4 **)(param_2 + 4);
      puVar10 = (undefined4 *)(param_1 + 8);
      for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar10 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar10 = puVar10 + 1;
      }
      *(uint *)(param_1 + 0x58) = uVar4 & 0xfffffffe;
LAB_009919f5:
      if (local_69 != '\0') {
        local_68 = FUN_0098ebf7(local_64[0],local_64[1]);
      }
      FUN_0090b72f(1,local_64,param_1 + 8,param_1 + 0x34,0);
      if ((*(byte *)(param_1 + 0x58) & 2) != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
        puVar7 = (uint *)(param_1 + 0x84);
        for (puVar8 = (undefined4 *)(-(uint)((uint *)*puVar7 != puVar7) & *puVar7);
            puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)((uint)*puVar8 & -(uint)((uint *)*puVar8 != puVar7))) {
          if (((puVar8[6] != 0xfe) && (puVar8[2] != 0 || puVar8[3] != 0)) &&
             (cVar1 = FUN_0098fdad(), cVar1 == '\0')) {
            FUN_009781db(puVar8[2],puVar8[3],*(undefined4 *)(param_1 + 8),
                         *(undefined4 *)(param_1 + 0xc));
          }
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
      }
      if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x58) & 8) != 0)) {
        *(undefined1 *)(param_1 + 0x80) = 1;
      }
    }
  }
  if (local_70 != 0) {
    FUN_0098e5a1();
  }
LAB_00991aba:
  FUN_005431b5(local_78);
  FUN_005431b5(local_80);
  FUN_0045228a();
  return;
}

