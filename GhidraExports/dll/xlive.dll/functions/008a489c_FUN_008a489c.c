// FUN_008a489c at 008a489c

void __thiscall FUN_008a489c(int param_1,int param_2,undefined4 *param_3,void *param_4)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  undefined4 uVar10;
  int *local_20;
  uint local_1c;
  int local_18 [5];
  
  local_18[4] = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar10 = 0;
  memset(param_3,0,0x278);
  memset(param_4,0,0x1f8);
  *param_3 = *(undefined4 *)(param_2 + 0x2c);
  param_3[1] = 0xfffe07d1;
  param_3[2] = 0;
  param_3[3] = 0;
  FUN_004f71c2(param_3 + 4,0);
  param_3[0xc] = *(undefined4 *)(param_2 + 0x30);
  param_3[0xd] = *(undefined4 *)(param_2 + 4);
  param_3[0xe] = *(undefined4 *)(param_2 + 8);
  param_3[0xf] = *(undefined4 *)(param_2 + 0xc);
  param_3[0x10] = *(undefined4 *)(param_2 + 0x10);
  if (*(int *)(param_1 + 0x848) == 0xe) {
    psVar2 = (short *)FUN_008a214b(1);
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    FUN_008a1ff6(psVar2,(int)psVar4 - (int)(psVar2 + 1) >> 1,param_3 + 0x11);
  }
  else {
    iVar5 = 0;
    local_1c = 0;
    if (*(int *)(param_2 + 0x6c) != 0) {
      do {
        iVar6 = *(int *)(param_2 + 0x70) + iVar5;
        param_3[0x11] = *(undefined4 *)(iVar6 + 4);
        param_3[0x12] = *(undefined4 *)(iVar6 + 8);
        param_3[0x13] = *(undefined4 *)(iVar6 + 0xc);
        param_3[0x14] = *(undefined4 *)(iVar6 + 0x10);
        if (*(int *)(iVar6 + 0x20) != 0) break;
        local_1c = local_1c + 1;
        iVar5 = iVar5 + 0x28;
      } while (local_1c < *(uint *)(param_2 + 0x6c));
    }
  }
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  iVar5 = 4;
  bVar9 = true;
  piVar7 = param_3 + 0x11;
  piVar8 = local_18;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    bVar9 = *piVar7 == *piVar8;
    piVar7 = piVar7 + 1;
    piVar8 = piVar8 + 1;
  } while (bVar9);
  if (bVar9) {
    uVar10 = 0x80004005;
  }
  else {
    memcpy_s((void *)((int)param_3 + 0x15),0x10,param_3 + 0x11,0x10);
    param_3[0x15] = *(undefined4 *)(param_2 + 0x14);
    param_3[0x16] = *(undefined4 *)(param_2 + 0x18);
    param_3[0x17] = *(undefined4 *)(param_2 + 0x1c);
    param_3[0x18] = *(undefined4 *)(param_2 + 0x20);
    uVar3 = FUN_009cb5b8();
    FID_conflict__StringCchCopyW_12(param_3 + 0x19,0x80,uVar3);
    local_1c = 0;
    if (*(uint *)(param_2 + 0x6c) != 0) {
      iVar5 = *(int *)(param_2 + 0x70);
      local_20 = (int *)(iVar5 + 4);
      do {
        iVar6 = 4;
        bVar9 = true;
        piVar7 = local_20;
        piVar8 = param_3 + 0x11;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar9 = *piVar7 == *piVar8;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          param_3[0x9a] = *(undefined4 *)(iVar5 + 0x18);
          param_3[0x9b] = *(undefined4 *)(iVar5 + 0x1c);
          break;
        }
        local_1c = local_1c + 1;
        local_20 = local_20 + 10;
        iVar5 = iVar5 + 0x28;
      } while (local_1c < *(uint *)(param_2 + 0x6c));
    }
  }
  FUN_0045228a(uVar10);
  return;
}

