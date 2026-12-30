// FUN_00520461 at 00520461

void FUN_00520461(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *this;
  undefined4 *puVar8;
  int iVar9;
  char *pcVar10;
  int local_2c;
  int local_28 [9];
  
  iVar2 = *(int *)(DAT_007992a8 + 0x48);
  FUN_004f495f();
  iVar3 = 0;
  do {
    local_28[iVar3] = (int)*(char *)(iVar2 + 0x4d + iVar3);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  FUN_00520372((int)local_28);
  if (iVar2 != 0) {
    iVar3 = 0;
    if ('\0' < *(char *)(iVar2 + 0x4c)) {
      do {
        iVar9 = local_28[iVar3] * 0x78 + 4 + DAT_007992b8;
        uVar4 = *(uint *)(*(int *)(iVar9 + 8) + 0x24) >> 7 & 1;
        if ((uVar4 == 0) || (param_1 != (undefined4 *)0x0)) {
          puVar8 = (undefined4 *)0x0;
          puVar5 = param_1;
          if (uVar4 == 0) {
            piVar6 = FUN_00571db0();
            puVar5 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar6);
            if (puVar5 != (undefined4 *)0x0) {
              puVar8 = FUN_0046a417(puVar5);
            }
            FUN_0046b3cd(1);
            FUN_0045eb8b();
            puVar5 = puVar8;
          }
          if ((*(byte *)(*(int *)(iVar9 + 8) + 0x24) & 0x80) == 0) {
            iVar9 = 2;
          }
          else {
            iVar9 = 1;
          }
          FUN_004f4992(iVar9,local_28[iVar3],(int)puVar5,(int)*(char *)(iVar3 + 0x5d + iVar2));
          if ((*(int *)(DAT_007992a8 + 0x14) != 2) || (iVar3 < 2)) {
            piVar6 = FUN_004f49fe(local_28[iVar3]);
            FUN_004f62b2(extraout_ECX,(int)piVar6);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(char *)(iVar2 + 0x4c));
    }
    iVar3 = *(int *)(DAT_007a08e8 + 0x3c4);
    iVar9 = 0;
    if (0 < *(int *)(DAT_007992a4 + 4)) {
      local_2c = 0;
      do {
        iVar1 = local_2c + 8 + DAT_007992a4;
        iVar7 = *(int *)(iVar1 + 0x10);
        if (*(int *)(iVar7 + 4) != 1) {
          if (iVar3 == 2) {
            pcVar10 = *(char **)(*(int *)(*(int *)(iVar7 + 8) * 0x78 + 0xc + DAT_007992b8) + 0xc);
            FUN_004bd9fa();
            iVar7 = FUN_004bda53(pcVar10);
            this = extraout_ECX_00;
LAB_0052068c:
            if (iVar7 != 0) {
              if (*(undefined4 **)(iVar7 + 0x400) != (undefined4 *)0x0) {
                FUN_0046ad64(this,*(undefined4 **)(*(int *)(iVar1 + 0x10) + 0x10),
                             *(undefined4 **)(iVar7 + 0x400));
              }
              goto LAB_00520607;
            }
            iVar7 = *(int *)(iVar1 + 0x10);
          }
          else {
            if (iVar3 == 5) {
              pcVar10 = *(char **)(*(int *)(*(int *)(iVar7 + 8) * 0x78 + 0xc + DAT_007992b8) + 0xc);
              FUN_004be809();
              iVar7 = FUN_004bed54(pcVar10);
              this = extraout_ECX_01;
              goto LAB_0052068c;
            }
            if (iVar3 == 3) {
              pcVar10 = *(char **)(*(int *)(*(int *)(iVar7 + 8) * 0x78 + 0xc + DAT_007992b8) + 0xc);
              FUN_004bf12b();
              iVar7 = FUN_004bf883(pcVar10);
              this = extraout_ECX_02;
              goto LAB_0052068c;
            }
          }
          FUN_004f2924((uint *)(iVar2 + 4),*(int *)(iVar7 + 8),(int)*(char *)(iVar9 + 0x55 + iVar2),
                       *(int **)(iVar7 + 0x10));
          FUN_0046c195();
        }
LAB_00520607:
        local_2c = local_2c + 0x80;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(DAT_007992a4 + 4));
    }
    FUN_0042a40b();
  }
  return;
}

