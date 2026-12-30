// FUN_004e14e4 at 004e14e4

undefined4 __fastcall FUN_004e14e4(uint param_1)

{
  int *piVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  undefined3 extraout_var;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 local_30;
  uint local_28;
  int local_1c;
  uint local_18;
  int local_14;
  
  piVar1 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar1 != (int *)0x0) {
    FUN_0056f0c0();
  }
  FUN_004cf850();
  iVar4 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar4);
  DAT_007aa334 = 1;
  DAT_007aa2bc = 1;
  iVar4 = FUN_0056a1a0("menu",0);
  if (piVar1 != (int *)0x0) {
    FUN_004610ae(piVar1);
  }
  Sleep(0xfa);
  if ((piVar1 != (int *)0x0) && (iVar4 != 0)) {
    FUN_00554130(iVar4);
    pfVar8 = (float *)(piVar1 + 0x1b);
    for (local_28 = 0; local_28 < 0x32; local_28 = local_28 + 1) {
      bVar3 = FUN_0045802f((int)piVar1);
      if (CONCAT31(extraout_var,bVar3) == 0) break;
      if (pfVar8[3] == (float)piVar1[0x69c]) {
        FUN_0040c436(&local_18);
        fVar2 = (float)(int)local_28;
        if ((int)local_28 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        FUN_00554d50(iVar4,(char *)0x0,(char *)0x0,0,fVar2,(char *)0x0,
                     -(uint)((local_14 - local_18 & 0xfffffffe) != 0) & local_18,-1);
        iVar5 = FUN_00555920(iVar4,fVar2);
        piVar6 = FUN_00460f5c(&local_1c);
        FUN_00559000(iVar5,piVar6);
        FUN_0040c61c(&local_1c);
        local_30 = 0xff000000;
        if (pfVar8[4] == 0.0) {
          local_30 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)(int)(pfVar8[-2] * 255.0)),
                                       (char)(int)(pfVar8[-1] * 255.0)),(char)(int)(*pfVar8 * 255.0)
                             );
        }
        FUN_004d02f7(local_30);
        FUN_004d0325(local_30);
        if (local_18 != 0) {
          FUN_0056e3b0(local_18);
        }
      }
      pfVar8 = pfVar8 + 0x21;
    }
    FUN_0040c436(&local_18);
    fVar2 = (float)(int)local_28;
    if ((int)local_28 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    FUN_00554d50(iVar4,"Gadget_NewLayerIcon","Gadget_NewLayerIcon",0,fVar2,(char *)0x0,
                 -(uint)((local_14 - local_18 & 0xfffffffe) != 0) & local_18,-1);
    iVar5 = FUN_00555720((float)piVar1[0x6a1]);
    if (iVar5 == 0) {
      FUN_00555530((*(int *)(iVar4 + 0x194) - *(int *)(iVar4 + 400) >> 2) - 1);
    }
    if (local_18 != 0) {
      FUN_0056e3b0(local_18);
    }
  }
  *(int *)(param_1 + 0xc) = piVar1[0x69c];
  FUN_004e1a61();
  uVar7 = FUN_0056a1a0("CARMAP_TOP_ON",0);
  *(undefined4 *)(param_1 + 0x3c) = uVar7;
  uVar7 = FUN_0056a1a0("CARMAP_LEFT_ON",0);
  *(undefined4 *)(param_1 + 0x34) = uVar7;
  uVar7 = FUN_0056a1a0("CARMAP_RIGHT_ON",0);
  *(undefined4 *)(param_1 + 0x2c) = uVar7;
  uVar7 = FUN_0056a1a0("CARMAP_FRONT_ON",0);
  *(undefined4 *)(param_1 + 0x38) = uVar7;
  uVar7 = FUN_0056a1a0("CARMAP_BACK_ON",0);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  uVar7 = FUN_0056a1a0("SMALLBOXLEFTSIDE",0);
  *(undefined4 *)(param_1 + 0x50) = uVar7;
  uVar7 = FUN_0056a1a0("SMALLBOXRIGHTSIDE",0);
  *(undefined4 *)(param_1 + 0x54) = uVar7;
  uVar7 = FUN_0056a1a0("FREELAYERS",0);
  *(undefined4 *)(param_1 + 0x58) = uVar7;
  uVar7 = FUN_0056a1a0("PROMPT",0);
  *(undefined4 *)(param_1 + 0x5c) = uVar7;
  uVar7 = FUN_0056a1a0("CARMAP_ARROW_UP",0);
  *(undefined4 *)(param_1 + 0x40) = uVar7;
  uVar7 = FUN_0056a1a0("CARMAP_ARROW_DOWN",0);
  *(undefined4 *)(param_1 + 0x44) = uVar7;
  uVar7 = FUN_0056a1a0("CLIPBOARD",0);
  *(undefined4 *)(param_1 + 0x48) = uVar7;
  uVar7 = FUN_0056a1a0("CLIPBOARD_BACK",0);
  *(undefined4 *)(param_1 + 0x4c) = uVar7;
  if (*(int *)(param_1 + 0x48) != 0) {
    local_1c = 1;
    FUN_0047f22c(*(int *)(param_1 + 0x48) + 0x5c);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    local_1c = 1;
    FUN_0047f22c(*(int *)(param_1 + 0x4c) + 0x5c);
  }
  FUN_004e1ab8(param_1);
  *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_0056f0d0();
  return 1;
}

