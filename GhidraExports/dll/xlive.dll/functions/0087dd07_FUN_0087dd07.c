// FUN_0087dd07 at 0087dd07

int __fastcall FUN_0087dd07(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  DWORD DVar7;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  iVar4 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),param_1 + 0x3c,100,0xffffffff);
  if (-1 < iVar4) {
    local_10 = (uint)*(byte *)(DAT_00a7900c + 0x1ae);
    iVar4 = FUN_00980e98(local_10,param_1 + 0x15d);
    *(char *)(param_1 + 0x15c) = '\x01' - (iVar4 != 0);
    uVar5 = FUN_00973cfe(0);
    FUN_009c42c1(uVar5);
    iVar4 = FUN_009c3acd(param_1 + 0x40);
    piVar3 = DAT_00a7900c;
    if ((-1 < iVar4) || (iVar4 == -0x7ffffff6)) {
      FUN_00883e75(*(undefined4 *)(param_1 + 0x14),DAT_00a7900c + 0x1a);
      FUN_00883e75(*(undefined4 *)(param_1 + 0x18),piVar3 + 0x2c);
      if ((piVar3[0x56] == 0) || (piVar3[0x57] == 0)) {
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),0);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),0);
      }
      else {
        local_20 = 0;
        local_1c = 0;
        local_18 = 0;
        FUN_0087dcf1(&local_20,L"memory://%X,%X",piVar3[0x56],piVar3[0x57]);
        FUN_00939cff(*(undefined4 *)(param_1 + 0x1c),local_20);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),1);
        FUN_0087cfb6();
      }
      FUN_0087db28(0x5802,piVar3 + 0x5a);
      FUN_0087db28(0x5803,piVar3 + 0x67);
      local_1c = DAT_00a7900c[0x1ac];
      local_18 = DAT_00a7900c[0x1ad];
      bVar1 = *(byte *)((int)piVar3 + 0x5f);
      *(undefined2 *)(param_1 + 0x52e0) = 0;
      local_c = 0;
      if (piVar3[0x59] != 0) {
        local_8 = 0;
        do {
          piVar6 = (int *)(piVar3[0x58] + local_8);
          if (((*piVar6 != 0 || piVar6[1] != 0) &&
              ((*piVar6 != local_1c || (piVar6[1] != local_18)))) &&
             ((local_14 = (undefined4 *)
                          ((uint)*(ushort *)(param_1 + 0x52e0) * 200 + 0x1a0 + param_1),
              (bVar1 & 1) == 0 ||
              (iVar4 = FID_conflict__StringCchCopyW_12(local_14 + 10,0x40,piVar6 + 2), -1 < iVar4)))
             ) {
            iVar4 = piVar3[0x58];
            uVar2 = *(ushort *)(param_1 + 0x52e0);
            *(undefined4 *)(param_1 + 0x4fc0 + (uint)uVar2 * 8) = *(undefined4 *)(local_8 + iVar4);
            *(undefined4 *)(param_1 + 0x4fc4 + (uint)uVar2 * 8) =
                 *(undefined4 *)(iVar4 + 4 + local_8);
            uVar2 = *(ushort *)(param_1 + 0x52e0);
            *local_14 = *(undefined4 *)(param_1 + 0x4fc0 + (uint)uVar2 * 8);
            local_14[1] = *(undefined4 *)(param_1 + 0x4fc4 + (uint)uVar2 * 8);
            *(short *)(param_1 + 0x52e0) = *(short *)(param_1 + 0x52e0) + 1;
          }
          local_c = local_c + 1;
          local_8 = local_8 + 0x48;
        } while (local_c < (uint)piVar3[0x59]);
      }
      FUN_009c4235(local_10,param_1 + 0x4fc0,*(undefined2 *)(param_1 + 0x52e0));
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),1);
      FUN_0087d02c(0);
      *(undefined1 *)(param_1 + 0x38) = 1;
      iVar4 = FUN_009c3acd(param_1 + 0xa0);
      if ((-1 < iVar4) || (iVar4 == -0x7ffffff6)) {
        iVar4 = FUN_009800d4(local_10,*(undefined2 *)(param_1 + 0x52e0),param_1 + 0x4fc0);
        if (iVar4 == 0) {
          FUN_009c60b9(*(undefined4 *)(param_1 + 4),6,0,param_1 + 0x158,0x7d);
          (**(code **)(*DAT_00a7900c + 4))(4);
        }
        else {
          DVar7 = GetLastError();
          FUN_0087987a(DVar7);
        }
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

