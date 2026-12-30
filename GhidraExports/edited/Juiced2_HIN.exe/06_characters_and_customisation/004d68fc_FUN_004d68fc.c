// FUN_004d68fc at 004d68fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_004d68fc(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  float *pfVar5;
  float *pfVar6;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if ((_DAT_007deacc & 1) == 0) {
    _DAT_007deacc = _DAT_007deacc | 1;
    DAT_007deac4 = 165.0;
    DAT_007deac0 = 0.0;
    DAT_007deac8 = 60.0;
  }
  if ((_DAT_007deacc & 2) == 0) {
    _DAT_007deacc = _DAT_007deacc | 2;
    DAT_007deab4 = 0.0;
    DAT_007deab8 = DAT_007967f4;
    DAT_007deabc = 0.0;
  }
  iVar1 = FUN_0040d840();
  iVar1 = *(int *)(iVar1 + 4);
  pfVar5 = (float *)((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100);
  pfVar6 = local_38;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  FUN_0042a282((int)&local_50);
  local_44 = local_38[2] * DAT_007deac8 + local_38[1] * DAT_007deac4 + DAT_007deac0 * local_38[0] +
             local_38[3];
  local_40 = local_20 * DAT_007deac8 + local_24 * DAT_007deac4 + local_28 * DAT_007deac0 + local_1c;
  local_3c = local_10 * DAT_007deac8 + local_14 * DAT_007deac4 + local_18 * DAT_007deac0 + local_c;
  local_50 = local_38[2] * DAT_007deabc + local_38[1] * DAT_007deab8 + DAT_007deab4 * local_38[0] +
             local_38[3];
  local_4c = local_20 * DAT_007deabc + local_24 * DAT_007deab8 + local_28 * DAT_007deab4 + local_1c;
  local_48 = local_10 * DAT_007deabc + local_14 * DAT_007deab8 + local_18 * DAT_007deab4 + local_c;
  puVar2 = (undefined4 *)FUN_004bfd97();
  *puVar2 = 0x80;
  puVar2[1] = 0x80;
  piVar3 = (int *)FUN_004bfd97();
  FUN_004bfde8(piVar3);
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  FUN_0056a4c0(extraout_ECX,param_1);
  return 1;
}

