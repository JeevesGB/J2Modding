// FUN_00454b44 at 00454b44

void __fastcall FUN_00454b44(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int local_104;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  local_f4 = 0;
  local_f8 = 0;
  local_f0 = 0;
  FUN_00454a6a();
  FUN_00454a6a();
  FUN_00454a6a();
  FUN_0045709f();
  piVar2 = *(int **)(iVar1 + 0x28);
  if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
    local_104 = 1;
    do {
      local_e4 = FUN_0044aeeb(*(void **)(param_1 + 8),"DRIFTMETERPOS",local_104);
      *(undefined4 *)(local_e4 + 0x174) = 0x3f400000;
      local_e0 = FUN_0044aeeb(*(void **)(param_1 + 8),"DRIFTMETERNEG",local_104);
      *(undefined4 *)(local_e0 + 0x174) = 0x3f400000;
      local_dc = FUN_0044aeeb(*(void **)(param_1 + 8),"PEAKPOSMETER",local_104);
      *(undefined4 *)(local_dc + 0x174) = 0x3f400000;
      *(undefined4 *)(local_dc + 0x170) = 0x3f800000;
      *(undefined4 *)(local_dc + 0x194) = 1;
      *(undefined4 *)(local_dc + 0x18c) = 0x4046807f;
      *(undefined4 *)(local_dc + 400) = 0x404b9f37;
      local_d8 = FUN_0044aeeb(*(void **)(param_1 + 8),"PEAKNEGMETER",local_104);
      *(undefined4 *)(local_d8 + 0x174) = 0x3f400000;
      *(undefined4 *)(local_d8 + 0x170) = 0x3f800000;
      *(undefined4 *)(local_d8 + 0x194) = 1;
      *(undefined4 *)(local_d8 + 0x18c) = 0x4046807f;
      *(undefined4 *)(local_d8 + 400) = 0x404b9f37;
      local_b4 = FUN_0044aeeb(*(void **)(param_1 + 8),"METERTEXT_RIGHTSIDE",local_104);
      local_b0 = FUN_0044aeeb(*(void **)(param_1 + 8),"METERTEXT_LEFTSIDE",local_104);
      local_ac = FUN_0044aeeb(*(void **)(param_1 + 8),"GEARS",local_104);
      local_a8 = FUN_0044aeeb(*(void **)(param_1 + 8),"SPEEDSMALLTEXT",local_104);
      local_a4 = FUN_0044aeeb(*(void **)(param_1 + 8),"SPEEDUNIT",local_104);
      if (local_a4 != 0) {
        FUN_00564870(local_a4,-1);
      }
      local_a0 = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPNUMTEXT",local_104);
      local_9c = FUN_0044aeeb(*(void **)(param_1 + 8),"LAPSMALLTEXT",local_104);
      if ((*(int *)(DAT_007992a8 + 0x18) == 9) || (*(int *)(DAT_007992a8 + 0x18) == 0x10)) {
        FUN_0047f22c(local_a0 + 0x5c);
      }
      else {
        FUN_0047f22c(local_a0 + 0x5c);
      }
      FUN_0047f22c(local_9c + 0x5c);
      iVar3 = *(int *)(param_1 + 0x2c);
      local_18 = 0x3f800000;
      local_14 = 0x3f800000;
      local_c = 0x3f800000;
      local_1c = 4;
      local_20 = 3;
      local_70 = 0x3e4ccccd;
      local_6c = 0x3e4ccccd;
      local_74 = 1;
      local_78 = 1;
      local_44 = 0x3e4ccccd;
      local_40 = 0x3e4ccccd;
      local_48 = 1;
      local_4c = 1;
      if (*(int *)(param_1 + 0x28) == iVar3 * 0xf0 + *(int *)(param_1 + 0x24)) {
        uVar5 = ((uint)(iVar3 * 3) >> 1) + 1;
        if (iVar3 == 0) {
          uVar5 = 1;
        }
        FUN_0045738f(uVar5);
      }
      iVar3 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar3 + 0xf0;
      if (iVar3 != 0) {
        FUN_00457190(iVar3,(int)&local_f8);
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      bVar4 = local_104 < piVar2[1] - *piVar2 >> 2;
      local_104 = local_104 + 1;
    } while (bVar4);
  }
  FUN_00454eef();
  return;
}

