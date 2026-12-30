// FUN_0045557e at 0045557e

/* WARNING: Removing unreachable block (ram,0x0045577e) */

void __fastcall FUN_0045557e(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_8;
  
  iVar1 = *(int *)(DAT_007a08e8 + 0x48);
  FUN_0045711b();
  piVar2 = *(int **)(iVar1 + 0x28);
  if (0 < (int)(piVar2[1] - *piVar2 & 0xfffffffcU)) {
    local_8 = 1;
    do {
      if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
        iVar4 = FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_METERBG",local_8);
        iVar5 = FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_METER",local_8);
        iVar6 = FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_METERARROW",local_8);
        *(undefined4 *)(iVar4 + 0x1a8) = 0x3d4ccccd;
        *(undefined4 *)(iVar5 + 0x1a8) = 0x3d4ccccd;
        *(undefined4 *)(iVar6 + 0x1a8) = 0x3d4ccccd;
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_TITLE_N_GLOW",local_8);
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_TITLE_2_GLOW",local_8);
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_TITLE_O_GLOW",local_8);
        FUN_0044aeeb(*(void **)(param_1 + 8),"JUICED",local_8);
        *(undefined4 *)(iVar6 + 0x170) = 0x3f800000;
        *(undefined4 *)(iVar6 + 0x194) = 1;
        *(undefined4 *)(iVar5 + 0x174) = 0x3f800000;
        *(undefined4 *)(iVar6 + 0x174) = 0x3f800000;
      }
      else {
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOZBOTTLE_BG",local_8);
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOS_METER",local_8);
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOZBOTTLE_ANIM",local_8);
        FUN_0044aeeb(*(void **)(param_1 + 8),"NOZBOTTLE_FLASH",local_8);
      }
      iVar4 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x28) == iVar4 * 0x54 + *(int *)(param_1 + 0x24)) {
        uVar7 = ((uint)(iVar4 * 3) >> 1) + 1;
        if (iVar4 == 0) {
          uVar7 = 1;
        }
        FUN_004574d7(uVar7);
      }
      iVar4 = *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x28) = iVar4 + 0x54;
      if (iVar4 != 0) {
        FUN_00457263();
      }
      piVar2 = *(int **)(iVar1 + 0x28);
      bVar3 = local_8 < piVar2[1] - *piVar2 >> 2;
      local_8 = local_8 + 1;
    } while (bVar3);
  }
  return;
}

