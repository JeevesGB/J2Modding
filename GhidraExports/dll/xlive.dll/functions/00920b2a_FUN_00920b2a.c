// FUN_00920b2a at 00920b2a

undefined4 __thiscall FUN_00920b2a(int param_1,int param_2,uint param_3,short param_4)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined4 uVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  short *psVar9;
  short *psVar10;
  int iVar11;
  int local_c;
  
  if (param_2 == 0) {
    uVar8 = 0x80004003;
  }
  else if (*(int *)(param_1 + 0x14) < 3) {
    uVar8 = 0x8000ffff;
  }
  else if (param_3 < (uint)((*(int *)(param_1 + 0x14) + -3) * 6)) {
    uVar8 = 0x80070057;
  }
  else {
    iVar11 = *(int *)(param_1 + 0x10);
    iVar1 = *(int *)(iVar11 + 0x14);
    cVar6 = FUN_0091d3de(iVar11 + 4);
    if (cVar6 != '\0') {
      *(int *)(*(int *)(iVar1 + 0x14) + 0x10) = iVar11;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14) = *(undefined4 *)(iVar1 + 0x14);
      FUN_0093e496(iVar1);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    }
    param_3 = *(int *)(param_1 + 0x14);
    FUN_0091d9e3();
    bVar5 = false;
    local_c = 0;
    iVar11 = 0;
    if (3 < (int)param_3) {
      psVar10 = (short *)(param_2 + 4);
      do {
        psVar9 = *(short **)(param_1 + 0x10);
        do {
          if (((char)psVar9[6] != '\0') || (bVar5)) {
            psVar2 = *(short **)(psVar9 + 8);
            psVar3 = *(short **)(psVar9 + 10);
            uVar8 = *(undefined4 *)(psVar2 + 8);
            local_c = local_c + 3;
            uVar4 = *(undefined4 *)(psVar3 + 10);
            psVar10[-2] = *psVar9 + param_4;
            psVar10[-1] = *psVar2 + param_4;
            *psVar10 = *psVar3 + param_4;
            psVar10 = psVar10 + 3;
            uVar7 = FUN_0091d99e(uVar4,psVar2);
            *(undefined1 *)(psVar3 + 6) = uVar7;
            uVar7 = FUN_0091d99e(psVar3,uVar8);
            *(undefined1 *)(psVar2 + 6) = uVar7;
            FUN_0093e496(psVar9);
            param_3 = param_3 + -1;
            *(short **)(psVar3 + 8) = psVar2;
            *(short **)(psVar2 + 10) = psVar3;
            *(short **)(param_1 + 0x10) = psVar2;
            bVar5 = false;
            goto LAB_00920c47;
          }
          psVar9 = *(short **)(psVar9 + 8);
        } while (psVar9 != *(short **)(param_1 + 0x10));
        bVar5 = true;
LAB_00920c47:
        iVar11 = local_c;
      } while (3 < (int)param_3);
    }
    if ((int)param_3 < 3) {
      uVar8 = 0x8000ffff;
    }
    else {
      psVar10 = (short *)(param_2 + iVar11 * 2);
      *psVar10 = **(short **)(param_1 + 0x10) + param_4;
      psVar10[1] = **(short **)(*(int *)(param_1 + 0x10) + 0x10) + param_4;
      uVar8 = 0;
      *(short *)(param_2 + 4 + iVar11 * 2) = **(short **)(*(int *)(param_1 + 0x10) + 0x14) + param_4
      ;
    }
    FUN_0091d452();
  }
  return uVar8;
}

