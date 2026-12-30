// FUN_00834326 at 00834326

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00834326(char *param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int unaff_EBX;
  size_t _MaxCount;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char *local_8;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    uVar9 = 0xba;
    uVar4 = 0x71;
LAB_008344cc:
    FUN_00762a94(0xb,100,uVar4,s___crypto_x509_by_dir_c_00c976f0,uVar9);
    return 0;
  }
  local_8 = param_1;
  pcVar1 = local_8;
LAB_0083434d:
  local_8 = pcVar1;
  if ((*param_1 == ';') || (*param_1 == '\0')) goto LAB_0083435e;
  goto LAB_008344a9;
LAB_0083435e:
  _MaxCount = (int)param_1 - (int)local_8;
  pcVar1 = param_1 + 1;
  if (_MaxCount != 0) {
    iVar7 = 0;
    if (0 < *(int *)(unaff_EBX + 4)) {
      do {
        _strncmp(*(char **)(*(int *)(unaff_EBX + 8) + iVar7 * 4),local_8,_MaxCount);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(unaff_EBX + 4));
    }
    if (*(int *)(unaff_EBX + 0x10) < *(int *)(unaff_EBX + 4) + 1) {
      iVar7 = *(int *)(unaff_EBX + 0x10) + 10;
      *(int *)(unaff_EBX + 0x10) = iVar7;
      puVar2 = (undefined4 *)FUN_007635ad(iVar7 * 4,s___crypto_x509_by_dir_c_00c976f0,0xcf);
      puVar3 = (undefined4 *)
               FUN_007635ad(*(int *)(unaff_EBX + 0x10) << 2,s___crypto_x509_by_dir_c_00c976f0,0xd1);
      if ((puVar2 == (undefined4 *)0x0) || (puVar3 == (undefined4 *)0x0)) {
        uVar9 = 0xd4;
        uVar4 = 0x41;
        goto LAB_008344cc;
      }
      puVar6 = *(undefined4 **)(unaff_EBX + 8);
      puVar8 = puVar2;
      for (uVar5 = *(int *)(unaff_EBX + 0x10) * 4 - 0x28U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      puVar6 = *(undefined4 **)(unaff_EBX + 0xc);
      puVar8 = puVar3;
      for (uVar5 = *(int *)(unaff_EBX + 0x10) * 4 - 0x28U >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar8 = puVar8 + 1;
      }
      for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      if (*(int *)(unaff_EBX + 8) != 0) {
        FUN_0076374b(*(int *)(unaff_EBX + 8));
      }
      if (*(int *)(unaff_EBX + 0xc) != 0) {
        FUN_0076374b(*(int *)(unaff_EBX + 0xc));
      }
      *(undefined4 **)(unaff_EBX + 8) = puVar2;
      *(undefined4 **)(unaff_EBX + 0xc) = puVar3;
    }
    *(undefined4 *)(*(int *)(unaff_EBX + 0xc) + *(int *)(unaff_EBX + 4) * 4) = param_2;
    uVar4 = FUN_007635ad(_MaxCount + 1,s___crypto_x509_by_dir_c_00c976f0,0xe3);
    *(undefined4 *)(*(int *)(unaff_EBX + 8) + *(int *)(unaff_EBX + 4) * 4) = uVar4;
    pcVar1 = *(char **)(*(int *)(unaff_EBX + 8) + *(int *)(unaff_EBX + 4) * 4);
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    _strncpy(pcVar1,local_8,_MaxCount);
    *(undefined1 *)(_MaxCount + *(int *)(*(int *)(unaff_EBX + 8) + *(int *)(unaff_EBX + 4) * 4)) = 0
    ;
    *(int *)(unaff_EBX + 4) = *(int *)(unaff_EBX + 4) + 1;
    local_8 = param_1 + 1;
    if (*param_1 == '\0') {
      return 1;
    }
LAB_008344a9:
    param_1 = param_1 + 1;
    pcVar1 = local_8;
  }
  goto LAB_0083434d;
}

