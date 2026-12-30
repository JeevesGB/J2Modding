// FUN_00592170 at 00592170

undefined4 * FUN_00592170(undefined4 *param_1,int *param_2,undefined2 param_3,uint param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  ulonglong local_44;
  undefined4 uStack_30;
  uint local_2c [11];
  
  piVar1 = param_1 + 5;
  param_1[1] = 0x4001;
  *param_1 = jet::Network::public_interface::IVoice::vftable;
  param_1[2] = 0;
  FUN_00592b70();
  FUN_005866e0(param_2,param_3);
  local_44 = FUN_006bc496();
  if (local_44 == 0) {
    local_44 = 1;
  }
  DVar4 = GetTickCount();
  iVar7 = *piVar1;
  *(ulonglong *)(iVar7 + 0x128) = local_44;
  *(ulonglong *)(iVar7 + 0x130) = local_44 + DVar4;
  *(ulonglong *)(iVar7 + 0x138) = CONCAT44(uStack_30,0x3a83126f);
  *(undefined4 *)(*piVar1 + 0x10) = 0;
  iVar7 = DAT_007ad480;
  local_2c[9] = 0;
  local_2c[0] = param_4;
  local_2c[1] = 1;
  local_2c[2] = 0x76b594;
  local_2c[3] = 1;
  local_2c[4] = 0x76b594;
  local_2c[5] = 1;
  local_2c[6] = 0;
  local_2c[7] = 0;
  local_2c[8] = 0;
  if ((DAT_007ad480 == 0) ||
     (iVar5 = FUN_0056f040(*(int *)(*(int *)(DAT_007ad480 + 4) + 4) + 4 + DAT_007ad480), iVar5 == 0)
     ) {
    iVar7 = 0;
  }
  local_2c[9] = *(undefined4 *)(iVar7 + 0x30);
  piVar9 = (int *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 4 + iVar7);
  uVar6 = InterlockedDecrement(piVar9 + 1);
  if ((uVar6 & 0x3fff) == 0) {
    if (0x4000 < (uVar6 & 0x7ffc000)) {
      (**(code **)(*piVar9 + 0xc))();
    }
    FUN_0056f130();
  }
  iVar7 = Ordinal_5008(local_2c,0,*piVar1 + 8);
  if (iVar7 != 0) {
    *(undefined4 *)(*piVar1 + 8) = 0;
  }
  iVar7 = *piVar1;
  uVar8 = Ordinal_5270(1,0);
  *(undefined4 *)(iVar7 + 0xc) = uVar8;
  piVar9 = (int *)*piVar1;
  iVar7 = param_1[2];
  if (iVar7 != *piVar9) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
    piVar3 = (int *)*piVar9;
    *piVar9 = param_1[2];
    if ((piVar3 != (int *)0x0) && (uVar6 = InterlockedDecrement(piVar3 + 1), (uVar6 & 0x3fff) == 0))
    {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  *(undefined2 *)(*piVar1 + 4) = param_3;
  iVar7 = *piVar1;
  if (iVar7 != -0x10) {
    uVar2 = *(undefined2 *)(param_1 + 3);
    *(undefined ***)(iVar7 + 0x14) = jet::Network::User::vftable;
    if ((undefined4 *)(iVar7 + 0x18) != (undefined4 *)0x0) {
      *(undefined4 *)(iVar7 + 0x18) = 0;
      *(undefined4 *)(iVar7 + 0x1c) = 0;
    }
    *(undefined4 *)(iVar7 + 0x58) = 0xffffffff;
    *(undefined2 *)(iVar7 + 0x62) = 0;
    *(undefined2 *)(iVar7 + 100) = uVar2;
    *(undefined2 *)(iVar7 + 0x66) = 0xffff;
    *(undefined2 *)(iVar7 + 0x68) = 0xffff;
    *(undefined2 *)(iVar7 + 0x6c) = 0;
    *(undefined2 *)(iVar7 + 0x5c) = 0x56;
  }
  piVar9 = FUN_00571db0();
  uVar6 = -(uint)((int)((ulonglong)param_4 * 0x58 >> 0x20) != 0) | (uint)((ulonglong)param_4 * 0x58)
  ;
  puVar10 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,0x10,0,0,piVar9);
  if (puVar10 == (uint *)0x0) {
    puVar11 = (uint *)0x0;
  }
  else {
    puVar11 = puVar10 + 1;
    *puVar10 = param_4;
    puVar10 = puVar11;
    uVar6 = param_4;
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      *puVar10 = (uint)jet::Network::User::vftable;
      if (puVar10 != (uint *)0xfffffffc) {
        puVar10[1] = 0;
        puVar10[2] = 0;
      }
      puVar10[0x11] = 0xffffffff;
      puVar10 = puVar10 + 0x16;
    }
  }
  *(uint **)(*piVar1 + 0x118) = puVar11;
  *(uint *)(*piVar1 + 0x11c) = param_4;
  *(undefined4 *)(*piVar1 + 0x120) = 0;
  FUN_0057ee30(*(ushort *)(*piVar1 + 4),0x591f40,param_1);
  return param_1;
}

