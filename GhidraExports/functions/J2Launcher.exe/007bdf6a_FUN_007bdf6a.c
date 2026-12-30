// FUN_007bdf6a at 007bdf6a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bdf6a(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  __time32_t _Var5;
  undefined4 *puVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  piVar3 = param_1;
  puVar1 = *(undefined1 **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1110) {
    piVar2 = (int *)param_1[0x2f];
    if ((((piVar2 != (int *)0x0) && (*piVar2 == *param_1)) && (piVar2[0x23] == 0)) ||
       (iVar4 = FUN_007c0ece(param_1,0), iVar4 != 0)) {
      iVar4 = param_1[0x16];
      _Var5 = FID_conflict___time32((__time32_t *)0x0);
      *(char *)(iVar4 + 0xb8) = (char)((uint)_Var5 >> 0x18);
      *(char *)(iVar4 + 0xb9) = (char)((uint)_Var5 >> 0x10);
      *(char *)(iVar4 + 0xba) = (char)((uint)_Var5 >> 8);
      *(char *)(iVar4 + 0xbb) = (char)_Var5;
      iVar4 = FUN_007703f4(iVar4 + 0xbc,0x1c);
      if (0 < iVar4) {
        puVar1[4] = (char)((uint)*param_1 >> 8);
        puVar1[5] = (char)*param_1;
        param_1[0x41] = *param_1;
        puVar6 = (undefined4 *)(param_1[0x16] + 0xb8);
        puVar10 = (undefined4 *)(puVar1 + 6);
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        if (param_1[10] == 0) {
          uVar8 = *(uint *)(param_1[0x2f] + 0x44);
        }
        else {
          uVar8 = 0;
        }
        puVar1[0x26] = (char)uVar8;
        puVar6 = (undefined4 *)(puVar1 + 0x27);
        if (uVar8 == 0) {
LAB_007be07a:
          iVar13 = 0;
          uVar14 = FUN_007bd08f(param_1,(undefined1 *)((int)puVar6 + 2),0);
          iVar4 = FUN_007bd0d5(param_1,uVar14);
          if (iVar4 != 0) {
            *(char *)puVar6 = (char)((uint)iVar4 >> 8);
            *(char *)((int)puVar6 + 1) = (char)iVar4;
            pcVar11 = (char *)((int)puVar6 + iVar4 + 2);
            if (*(int *)(param_1[0x36] + 0x98) == 0) {
              param_1 = (int *)0x0;
            }
            else {
              param_1 = (int *)FUN_00765e7c(*(int *)(param_1[0x36] + 0x98));
            }
            *pcVar11 = (char)param_1 + '\x01';
            pcVar11 = pcVar11 + 1;
            if (0 < (int)param_1) {
              do {
                pcVar7 = (char *)FUN_00765e8b(*(undefined4 *)(piVar3[0x36] + 0x98),iVar13);
                *pcVar11 = *pcVar7;
                pcVar11 = pcVar11 + 1;
                iVar13 = iVar13 + 1;
              } while (iVar13 < (int)param_1);
            }
            *pcVar11 = '\0';
            pcVar7 = pcVar11 + (1 - (int)(puVar1 + 4));
            *puVar1 = 1;
            puVar1[1] = (char)((uint)pcVar7 >> 0x10);
            puVar1[2] = (char)((uint)pcVar7 >> 8);
            puVar1[3] = (char)pcVar7;
            piVar3[0x12] = 0;
            piVar3[0xd] = 0x1111;
            piVar3[0x11] = (int)(pcVar11 + (1 - (int)puVar1));
            goto LAB_007be14a;
          }
          uVar15 = 0x245;
          uVar14 = 0xb5;
        }
        else {
          if ((int)uVar8 < 0x21) {
            puVar10 = (undefined4 *)(param_1[0x2f] + 0x48);
            puVar12 = puVar6;
            for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
              *puVar12 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar12 = puVar12 + 1;
            }
            puVar6 = (undefined4 *)((int)puVar6 + uVar8);
            for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            goto LAB_007be07a;
          }
          uVar15 = 0x23a;
          uVar14 = 0x44;
        }
        FUN_00762a94(0x14,0x83,uVar14,s___ssl_s3_clnt_c_00c8ac3c,uVar15);
      }
    }
    uVar14 = 0xffffffff;
  }
  else {
LAB_007be14a:
    uVar14 = FUN_007c1376(piVar3,0x16);
  }
  return uVar14;
}

