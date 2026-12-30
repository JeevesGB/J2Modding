// FUN_0087f2ae at 0087f2ae

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_0087f2ae(int param_1,int *param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int local_2ef4;
  uint local_2ef0;
  int local_2eec;
  undefined1 local_2ee8 [32];
  int aiStack_2ec8 [2];
  char local_2ec0 [11960];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*param_2 != 1) goto LAB_0087f5ab;
  uVar7 = 0;
  if (*(int *)(DAT_00a7900c + 0x6ac) != 0) {
    *(int *)(DAT_00a7900c + 0x6ac) = 0;
    goto LAB_0087f5ab;
  }
  uVar3 = *(uint *)(DAT_00a7900c + 0x5c);
  if ((uVar3 & 0x10e) != 0) {
    if ((uVar3 & 2) == 0) {
      if ((uVar3 & 0x2000) == 0) {
        if ((uVar3 & 4) == 0) {
          if ((uVar3 & 8) == 0) {
            uVar7 = uVar3 >> 8 & 1;
          }
          else {
            uVar7 = 3;
          }
        }
        else {
          uVar7 = 2;
        }
      }
      else {
        uVar7 = 4;
      }
    }
    FUN_0087f8bf(0);
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_00885cd1(*(undefined4 *)(param_1 + 0x10),uVar7,DAT_00a7900c + 0x38c,DAT_00a7900c + 0x68,
                 *(undefined4 *)(DAT_00a7900c + 0x388));
    goto LAB_0087f5ab;
  }
  if ((uVar3 & 0x20) == 0) {
    if ((uVar3 & 0x200) == 0) {
      if ((uVar3 & 0x4000) != 0) {
        iVar4 = FUN_0087cf97(PTR_u_custompartylist_xur_00a692d4,&local_2ef4,0);
        if (iVar4 < 0) goto LAB_0087f5ab;
        FUN_0087f8bf(0);
        *(undefined4 *)(param_1 + 0xc) = 1;
        uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
        iVar4 = local_2ef4;
        goto LAB_0087f588;
      }
      if ((uVar3 & 1) != 0) goto LAB_0087f540;
      if ((uVar3 & 0x10) == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 2;
      }
    }
    else {
      local_2ef0 = 0x7d;
      iVar4 = FUN_00977888(*(undefined4 *)(DAT_00a7900c + 0x6b0),
                           *(undefined4 *)(DAT_00a7900c + 0x6b4),&local_2ef0,local_2ee8);
      if (iVar4 == 0) {
        local_2ef4 = *(int *)(DAT_00a7900c + 0x6c);
        local_2eec = -1;
        uVar7 = 0;
        if (local_2ef0 != 0) {
          pcVar6 = local_2ec0;
          do {
            if (((*(int *)(pcVar6 + -0x28) == *(int *)(DAT_00a7900c + 0x68)) &&
                (*(int *)(pcVar6 + -0x24) == local_2ef4)) && (*pcVar6 == '\x02')) {
              puVar8 = local_2ee8 + uVar7 * 0x60;
              iVar4 = 1;
LAB_0087f4c5:
              if ((puVar8 != (undefined1 *)0x0) && (iVar4 != -1)) {
                iVar5 = FUN_0087cf97(PTR_u_Messages_Options2_xur_00a693b0,&local_2eec,0);
                if (iVar5 < 0) {
                  FUN_00945542(local_2eec);
                }
                else {
                  iVar5 = FUN_0093e5b3(local_2eec,&local_2ef4);
                  if (-1 < iVar5) {
                    FUN_008898d6(iVar4,puVar8);
                    FUN_0087f8bf(0);
                    *(undefined4 *)(param_1 + 0xc) = 1;
                    uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
                    iVar4 = local_2eec;
                    goto LAB_0087f588;
                  }
                }
              }
              break;
            }
            if (*(int *)(pcVar6 + -0x10) == *(int *)(DAT_00a7900c + 0x68)) {
              puVar8 = local_2ee8 + uVar7 * 0x60;
              cVar2 = local_2ec0[uVar7 * 0x60];
              iVar4 = 3;
              if ((cVar2 == '\x03') && (aiStack_2ec8[uVar7 * 0x18] != -0x20000)) {
                iVar4 = 0;
              }
              else if (cVar2 != '\b') {
                if (cVar2 == '\n') {
                  iVar4 = 2;
                }
                else if (cVar2 == '\v') {
                  iVar4 = 8;
                }
                else if (cVar2 == '\f') {
                  iVar4 = 9;
                }
                else {
                  iVar4 = -1;
                }
              }
              goto LAB_0087f4c5;
            }
            uVar7 = uVar7 + 1;
            pcVar6 = pcVar6 + 0x60;
          } while (uVar7 < local_2ef0);
        }
      }
LAB_0087f540:
      uVar9 = 0;
    }
    FUN_0087f8bf(uVar9);
  }
  else {
    iVar4 = FUN_0087cf97(PTR_u_friends_options_xur_00a69344,&local_2eec,0);
    if ((iVar4 < 0) || (iVar4 = FUN_0093e5b3(local_2eec,&local_2ef0), iVar4 < 0)) goto LAB_0087f5ab;
    FUN_00882e73(*(undefined4 *)(DAT_00a7900c + 0x68),*(undefined4 *)(DAT_00a7900c + 0x6c),0,0);
    FUN_0087f8bf(0);
    *(undefined4 *)(param_1 + 0xc) = 1;
    uVar1 = *(undefined1 *)(DAT_00a7900c + 0x6b8);
    iVar4 = local_2eec;
LAB_0087f588:
    FUN_0093c4c9(*(undefined4 *)(param_1 + 0x10),0,iVar4,uVar1);
  }
LAB_0087f5ab:
  FUN_0045228a();
  return;
}

