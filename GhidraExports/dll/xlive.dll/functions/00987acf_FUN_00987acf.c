// FUN_00987acf at 00987acf

void FUN_00987acf(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_174 [24];
  undefined1 local_15c [8];
  undefined4 local_154;
  undefined1 *local_150;
  undefined1 local_14c [8];
  undefined1 local_144 [4];
  undefined4 local_140;
  int local_13c;
  int local_138;
  int local_134;
  uint local_130;
  uint local_12c [23];
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  **(undefined4 **)(param_2 + 0x20) = *(undefined4 *)(param_2 + 0x14);
  *(int *)(*(int *)(param_2 + 0x20) + 4) = *(int *)(param_2 + 0x20) + 8;
  iVar3 = **(int **)(param_2 + 0x20) * 0x28 + (*(int **)(param_2 + 0x20))[1];
  local_134 = 0;
  local_138 = 0;
  local_12c[0] = 0;
  if (*(int *)(param_2 + 0x14) != 0) {
    iVar4 = 0;
    do {
      local_130 = *(uint *)(*(int *)(param_2 + 0x18) + local_12c[0] * 4);
      if ((local_130 >> 0x1c == 4) || (local_130 >> 0x1c == 6)) {
        if (local_130 == 0x4064000f) {
          local_134 = *(int *)(*(int *)(param_2 + 0x20) + 4) + iVar4;
          local_138 = iVar3;
        }
        *(int *)(*(int *)(*(int *)(param_2 + 0x20) + 4) + 0x24 + iVar4) = iVar3;
        iVar3 = iVar3 + (*(ushort *)(*(int *)(param_2 + 0x18) + 2 + local_12c[0] * 4) & 0xfff);
      }
      if ((param_3 == 0) && (param_4 == 0)) {
        *(undefined4 *)(*(int *)(*(int *)(param_2 + 0x20) + 4) + 8 + iVar4) = param_1[4];
      }
      else {
        iVar1 = *(int *)(*(int *)(param_2 + 0x20) + 4);
        *(int *)(iVar1 + 8 + iVar4) = param_3;
        *(int *)(iVar1 + 0xc + iVar4) = param_4;
      }
      local_12c[0] = local_12c[0] + 1;
      *(undefined4 *)(iVar4 + *(int *)(*(int *)(param_2 + 0x20) + 4)) = 0;
      iVar4 = iVar4 + 0x28;
    } while (local_12c[0] < *(uint *)(param_2 + 0x14));
  }
  local_13c = FUN_0098d646(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 0x14),
                           *(undefined4 *)(param_2 + 0x18),
                           *(undefined4 *)(*(int *)(param_2 + 0x20) + 4));
  iVar3 = local_134;
  if ((local_13c < 0) || (local_134 == 0)) goto LAB_00987d45;
  local_140 = 0x40640010;
  FUN_0099846a();
  FUN_00998740(1,iVar3 + 0x18);
  FUN_0099806b(local_12c,&local_130,local_144);
  if (local_12c[0] == 0xfffe0854) {
    local_12c[0] = local_130 & 0xffff | 0x20000;
    FUN_009983d6(1,local_12c[0],param_1[1],*param_1,0);
  }
  local_150 = local_d0;
  local_154 = 200;
  iVar3 = FUN_0098d646(0xfffe07d1,1,&local_140,local_174);
  if (-1 < iVar3) {
    FUN_00998740(0,local_15c);
    FUN_0099808b(local_12c,local_14c);
    uVar2 = 0xfffe0700;
    if (local_12c[0] != 0xfffe0700) {
      if (local_12c[0] != 0xfffe0854) goto LAB_00987d23;
      uVar2 = local_130 & 0xffff | 0x20000;
      local_12c[0] = uVar2;
    }
    FUN_009983d6(0,uVar2,param_1[1],*param_1,0);
  }
LAB_00987d23:
  iVar3 = local_134;
  *(int *)(local_134 + 0x24) = local_138;
  iVar4 = FUN_0099803d(local_138,0x32);
  *(int *)(iVar3 + 0x20) = iVar4 * 2;
LAB_00987d45:
  FUN_0045228a();
  return;
}

