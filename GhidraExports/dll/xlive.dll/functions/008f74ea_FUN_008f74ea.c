// FUN_008f74ea at 008f74ea

undefined4 __thiscall FUN_008f74ea(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  FUN_008f0cd4(param_1);
  piVar6 = param_3;
  iVar2 = FUN_008f59c8(param_3,&param_3);
  if (iVar2 == 0) {
    FUN_008f15a5();
    return 0x2726;
  }
  if (param_2 == param_3) {
    iVar3 = FUN_008f5b14(iVar2);
    if (iVar3 == 0) {
      param_3 = (int *)0x0;
      local_10 = 0;
    }
    else {
      param_3 = (int *)(iVar3 + 0x10);
      local_10 = *(uint *)(iVar3 + 0xc);
    }
    if (local_10 < 0x1001) {
      uVar7 = piVar6[2];
      if ((uVar7 & 8) != 0) {
        if ((uVar7 & 0x10) == 0) {
          local_18 = piVar6[3];
          local_1c = (int *)piVar6[4];
          local_c = (int *)0x0;
          local_14 = 0;
          if (local_18 <= 0x1000 - local_10) {
            uVar7 = local_10 + local_18;
            if (local_1c < local_1c + local_18) {
              piVar9 = local_1c;
              do {
                if (param_3 < param_3 + local_10) {
                  piVar5 = param_3;
                  do {
                    if (*piVar5 == *piVar9) goto LAB_008f75dd;
                    piVar5 = piVar5 + 1;
                  } while (piVar5 < param_3 + local_10);
                }
                piVar9 = piVar9 + 1;
              } while (piVar9 < local_1c + local_18);
            }
            goto LAB_008f765d;
          }
        }
        goto LAB_008f7537;
      }
      if ((uVar7 & 0x10) == 0) {
        local_1c = (int *)piVar6[4];
        uVar7 = piVar6[3];
        local_c = param_3;
        local_18 = uVar7;
        local_14 = local_10;
        if (0x1000 < uVar7) goto LAB_008f7576;
      }
      else {
        local_14 = piVar6[3];
        local_c = (int *)piVar6[4];
        local_1c = (int *)0x0;
        local_18 = 0;
        if (local_10 < local_14) goto LAB_008f7537;
        uVar7 = local_10 - local_14;
        if (local_c < local_c + local_14) {
          piVar9 = param_3 + local_10;
          local_8 = local_c;
          do {
            if (piVar9 <= param_3) goto LAB_008f75dd;
            piVar5 = param_3;
            do {
              if (*piVar5 == *local_8) break;
              piVar5 = piVar5 + 1;
            } while (piVar5 < piVar9);
            if (piVar9 <= piVar5) goto LAB_008f75dd;
            local_8 = local_8 + 1;
          } while (local_8 < local_c + local_14);
        }
      }
LAB_008f765d:
      puVar4 = (undefined4 *)FUN_008f0d34(param_2,uVar7 * 4 + 0x10,0x4e54454e);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = iVar2;
        puVar4[2] = piVar6[2] & 0xffffffe7;
        piVar9 = param_3 + local_10;
        puVar4[3] = uVar7;
        piVar6 = puVar4 + 4;
        piVar5 = param_3;
        if (param_3 < piVar9) {
          piVar1 = local_c + local_14;
          do {
            piVar5 = local_c;
            if (local_c < piVar1) {
              do {
                if (*piVar5 == *param_3) break;
                piVar5 = piVar5 + 1;
              } while (piVar5 < piVar1);
              if (piVar1 <= piVar5) goto LAB_008f76cc;
            }
            else {
LAB_008f76cc:
              *piVar6 = *param_3;
              piVar6 = piVar6 + 1;
            }
            param_3 = param_3 + 1;
            piVar5 = local_c;
          } while (param_3 < piVar9);
        }
        param_3 = piVar5;
        if (local_18 != 0) {
          memcpy(piVar6,local_1c,local_18 << 2);
        }
        if (iVar3 != 0) {
          FUN_008f6b30(param_2,iVar3);
        }
        *puVar4 = *(undefined4 *)(param_1 + 0x43c);
        *(undefined4 *)(param_1 + 0x43c) = puVar4;
        uVar8 = 0;
        goto LAB_008f753c;
      }
    }
LAB_008f7576:
    uVar8 = 0x2747;
  }
  else {
LAB_008f7537:
    uVar8 = 0x2726;
  }
LAB_008f753c:
  FUN_008f15a5();
  return uVar8;
LAB_008f75dd:
  uVar8 = 0x2735;
  goto LAB_008f753c;
}

