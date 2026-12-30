// FUN_008fc6ad at 008fc6ad

void __thiscall
FUN_008fc6ad(int param_1,undefined4 param_2,int param_3,ushort *param_4,undefined4 param_5,
            short *param_6,uint param_7,uint *param_8)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
  
  if ((3 < param_7) && (param_7 == (ushort)param_6[1])) {
    sVar4 = *param_6;
    if (sVar4 == 0x5300) {
      if (param_7 == 8) {
        FUN_008f61d9(param_2,param_3);
        *param_4 = *param_4 | 8;
        FUN_008f8b58(param_2,param_4,0);
        if (param_4 == *(ushort **)(param_1 + 0x44c)) {
          *(undefined4 *)(param_1 + 0x9fc) = *(undefined4 *)(param_6 + 2);
        }
      }
    }
    else {
      if (sVar4 == 0x5301) {
        if (param_7 != 4) {
          return;
        }
      }
      else {
        if (sVar4 == 0x5309) {
          if (param_7 < 8) {
            return;
          }
          if ((param_7 & 3) != 0) {
            return;
          }
          if (param_4 != *(ushort **)(param_1 + 0x44c)) {
            return;
          }
          iVar8 = *(int *)(param_1 + 0x9f4);
          if ((iVar8 != 0) && (-1 < *(int *)(param_6 + 2) - iVar8)) {
            *(int *)(param_1 + 0x9f4) = 0;
            *(undefined4 *)(param_1 + 0x9f0) = 0;
          }
          puVar10 = (uint *)(param_6 + 4);
          param_7 = param_7 - 8;
          if (param_7 != 0) {
            *(undefined4 *)(param_1 + 0x9f8) = param_5;
          }
          FUN_008f61d9(param_2,param_3);
          puVar3 = (uint *)(param_7 + (int)puVar10);
          do {
            do {
              if (param_7 == 0) {
                return;
              }
              if (param_7 < 8) {
                return;
              }
              uVar9 = *puVar10;
              param_3 = 0;
              puVar1 = puVar10 + 2;
              puVar2 = puVar10 + 1;
              puVar6 = puVar1;
              while (puVar10 = puVar6, puVar6 < puVar3) {
                uVar5 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar10 = puVar6;
                if ((uVar5 == 0) ||
                   (uVar5 = uVar5 & 3, puVar10 = puVar3,
                   (uint)((int)puVar3 - (int)puVar6 >> 2) < uVar5)) break;
                param_3 = param_3 + 1;
                if (uVar5 != 0) {
                  param_3 = param_3 + uVar5;
                  do {
                    puVar6 = puVar6 + 1;
                    uVar5 = uVar5 - 1;
                  } while (uVar5 != 0);
                }
              }
              param_7 = (int)puVar1 + ((param_7 - 8) - (int)puVar10);
            } while (param_3 == 0);
            for (puVar6 = (uint *)(param_1 + 0x450); puVar6 < (uint *)(param_1 + 0x9f0U);
                puVar6 = puVar6 + 0x5a) {
              if ((*puVar6 == uVar9) && (puVar6[1] == *puVar2)) {
                FUN_008f5d61(((int)puVar6 + (-0x450 - param_1)) / 0x168,puVar1,param_3);
                break;
              }
            }
          } while( true );
        }
        if (sVar4 == 0x5312) {
          if (param_7 < 0x2c) {
            return;
          }
          if (param_4 != *(ushort **)(param_1 + 0x44c)) {
            return;
          }
          *param_8 = *param_8 | 8;
          iVar8 = 5;
          bVar12 = true;
          piVar11 = (int *)(param_6 + 0xc);
          puVar7 = param_4 + 0x66;
          do {
            if (iVar8 == 0) break;
            iVar8 = iVar8 + -1;
            bVar12 = *piVar11 == *(int *)puVar7;
            piVar11 = piVar11 + 1;
            puVar7 = puVar7 + 2;
          } while (bVar12);
          if (!bVar12) {
            return;
          }
          param_8[5] = (uint)(param_6 + 2);
          FUN_008fc54b(param_3,0,(uint)(param_6 + 2) & 0xffff0000,param_6 + 0x16,param_7 - 0x2c,
                       param_8);
          return;
        }
        if (sVar4 == 0x5308) {
          FUN_00901b42(param_3,param_4,param_6,param_7);
          return;
        }
        if (sVar4 == 0x5306) {
          if (param_7 != 0xc) {
            return;
          }
          if ((char)param_4[1] != '\b') {
            return;
          }
          if ((*param_4 & 4) == 0) {
            return;
          }
          FUN_008f61d9(param_2,param_3);
          param_7 = 0;
          puVar7 = param_4 + 0x78;
          while( true ) {
            uVar9 = *(uint *)(param_4 + 0x74);
            if (7 < uVar9) {
              uVar9 = 8;
            }
            if (uVar9 <= param_7) break;
            if ((*(int *)(param_6 + 2) == *(int *)puVar7) &&
               (*(int *)(param_6 + 4) == *(int *)(puVar7 + 2))) {
              *(undefined1 *)(param_4 + 1) = 7;
              FUN_008fe5bc(param_4 + 0x1a,0xffffffff);
              FUN_008f73e1();
              return;
            }
            param_7 = param_7 + 1;
            puVar7 = puVar7 + 4;
          }
          return;
        }
        if (sVar4 != 0x530c) {
          if (sVar4 != 0x530e) {
            if (sVar4 != 0x5311) {
              return;
            }
            if (param_7 < 8) {
              return;
            }
            if (param_4 != *(ushort **)(param_1 + 0x44c)) {
              return;
            }
            FUN_008f61d9(param_2,param_3);
            if (*(int *)(*(int *)(param_1 + 0xa20) + 0x330) != *(int *)(param_6 + 2)) {
              return;
            }
            memset((void *)(*(int *)(param_1 + 0xa20) + 0x32c),0,0x408);
            return;
          }
          if (param_7 < 0x11d) {
            return;
          }
          if (param_4 != *(ushort **)(param_1 + 0x44c)) {
            return;
          }
          FUN_008f61d9(param_2,param_3);
          if (*(int *)((int)*(void **)(param_1 + 0xa20) + 4) == *(int *)(param_6 + 2)) {
            return;
          }
          if (0x1000000 < (ushort)param_6[0x8e]) {
            return;
          }
          if (param_6[1] != 0x32c) {
            return;
          }
          memcpy(*(void **)(param_1 + 0xa20),param_6,0x32c);
          return;
        }
        if ((*param_4 & 4) == 0) {
          return;
        }
        if (*(int *)(param_1 + 0xa10) != 4) {
          return;
        }
        *(int *)(param_1 + 0xa10) = 1;
      }
      FUN_008f61d9(param_2,param_3);
    }
  }
  return;
}

