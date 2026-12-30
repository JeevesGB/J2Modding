// FUN_008ff766 at 008ff766

void FUN_008ff766(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  short *psVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  int *piVar6;
  bool bVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar8;
  undefined4 local_74;
  int local_70 [2];
  short local_66 [13];
  int local_4c [2];
  short local_42 [13];
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar4 = 0;
  local_74 = 0;
  if ((*(byte *)(param_1 + 0x12) & 0xe0) == 0x80) {
    iVar4 = param_3 + 0x32;
    local_74 = 8;
  }
  if (param_4 == 0) {
    iVar4 = FUN_009a6791(param_2 + 8,0x10,param_1,0x42,param_1 + 0x4e,
                         *(ushort *)(param_1 + 2) - 0x4e,iVar4,local_74,param_1 + 0x42,0xc);
    uVar8 = extraout_var_00;
    if (iVar4 == 0) goto LAB_008ff8f2;
    piVar3 = (int *)(param_1 + 0x1a);
    piVar6 = local_4c;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_008f5b33(param_2 + 0x18,0x18,param_1 + 6,8,local_4c,0x28,0);
  }
  else {
    iVar4 = FUN_009a6791(param_2 + 8,0x10,param_1,0x4a,param_1 + 0x56,
                         *(ushort *)(param_1 + 2) - 0x56,iVar4,local_74,param_1 + 0x4a,0xc);
    uVar8 = extraout_var;
    if (iVar4 == 0) goto LAB_008ff8f2;
    piVar3 = (int *)(param_1 + 0x1a);
    piVar6 = local_4c;
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar3;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    }
    local_18 = *(undefined4 *)(param_3 + 0x20);
    local_14 = *(undefined4 *)(param_3 + 0x24);
    local_10 = *(undefined4 *)(param_3 + 0x32);
    local_c = *(undefined4 *)(param_3 + 0x36);
    FUN_008f5b33(param_2 + 0x30,0x10,&local_18,0x10,local_4c,0x30,0);
    if ((local_28 != 0) || (local_28 = local_20, local_24 != 0)) goto LAB_008ff8f2;
  }
  if (local_28 == 0) {
    FUN_008f7266(local_70);
    iVar4 = 9;
    bVar7 = true;
    piVar3 = local_70;
    piVar6 = local_4c;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar7 = *piVar3 == *piVar6;
      piVar3 = piVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (bVar7);
    if (!bVar7) {
      bVar1 = *(byte *)(param_1 + 0x12) & 0xe0;
      if ((bVar1 == 0) || (bVar1 == 0x40)) {
        iVar4 = 3;
        bVar7 = true;
        psVar2 = local_66;
        psVar5 = local_42;
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar7 = *psVar2 == *psVar5;
          psVar2 = psVar2 + 1;
          psVar5 = psVar5 + 1;
        } while (bVar7);
        if ((bVar7) && ((bVar1 != 0x40 || (local_70[0] == local_4c[0])))) goto LAB_008ff8f2;
      }
      FUN_009692c1();
      FUN_0044fc25();
    }
  }
LAB_008ff8f2:
  FUN_0045228a(param_3,param_2,uVar8);
  return;
}

