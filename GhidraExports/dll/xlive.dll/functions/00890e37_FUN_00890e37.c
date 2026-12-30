// FUN_00890e37 at 00890e37

int __thiscall FUN_00890e37(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x49c),0);
  puVar1 = (undefined4 *)(param_1 + 0x4a0);
  iVar3 = FUN_00878f46(*(undefined4 *)(param_1 + 0x474),puVar1);
  if (-1 < iVar3) {
    uVar4 = FUN_009c629a(DAT_00a799b4[0x16]);
    if ((uVar4 & 4) == 0) {
      (**(code **)(*(int *)*puVar1 + 4))((int *)*puVar1,1);
    }
    if ((param_2 == (int *)0x0) || (piVar2 = (int *)*param_2, piVar2 == (int *)0x0)) {
      iVar3 = (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1,DAT_00a799b4[0x16]);
    }
    else {
      param_2 = piVar2;
      iVar3 = FUN_0093e61e(piVar2,&param_2);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,param_2);
    }
    if (-1 < iVar3) {
      (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,param_1 + 0x4a4);
      local_8 = 0;
      iVar3 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"offlineButtonGroup",&local_8);
      if (-1 < iVar3) {
        local_10 = 0;
        iVar3 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"onlineButtonGroup",&local_10);
        if (-1 < iVar3) {
          local_c = 0;
          iVar3 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"onlinePersonalCardGroup",&local_c);
          if (-1 < iVar3) {
            puVar1 = (undefined4 *)(param_1 + 0x478);
            if ((*(byte *)(param_1 + 0x4a4) & 4) == 0) {
              *puVar1 = local_8;
              FUN_00942c3e(local_10,0);
              FUN_00942c3e(local_8,1);
              FUN_00942c3e(local_c,0);
              iVar3 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"offlineButtonGroup",puVar1);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_00939082(*puVar1,L"profileNameButton",param_1 + 0x498);
              if (iVar3 < 0) {
                return iVar3;
              }
            }
            else {
              *puVar1 = local_10;
              FUN_00942c3e(local_10,1);
              FUN_00942c3e(local_8,0);
              iVar3 = FUN_00939082(*puVar1,L"gamerMottoButton",param_1 + 0x488);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_00939082(*puVar1,L"gamerZoneButton",param_1 + 0x490);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_00939082(*puVar1,L"gamerTagButton",param_1 + 0x494);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_00939082(*puVar1,L"gamerNameButton",param_1 + 0x480);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_00939082(*puVar1,L"gamerLocationButton",param_1 + 0x484);
              if (iVar3 < 0) {
                return iVar3;
              }
              iVar3 = FUN_00939082(*puVar1,L"gamerBioButton",param_1 + 0x48c);
              if (iVar3 < 0) {
                return iVar3;
              }
              param_2 = (int *)0x0;
              puVar5 = &DAT_00a694d8;
              do {
                if ((param_2 != (int *)0x3) &&
                   (iVar3 = FUN_00939082(local_c,puVar5[-1],puVar5), iVar3 < 0)) {
                  return iVar3;
                }
                param_2 = (int *)((int)param_2 + 1);
                puVar5 = puVar5 + 0xb;
              } while ((int)puVar5 < 0xa69588);
              uVar4 = FUN_0053c13d(DAT_00a799b4[0x16]);
              if (((uVar4 & 0x1000000) != 0) &&
                 (iVar3 = FUN_0053d6e5(DAT_00a799b4[0x16]), iVar3 == 0)) {
                FUN_00942c3e(*(undefined4 *)(param_1 + 0x480),0);
                FUN_00942c3e(*(undefined4 *)(param_1 + 0x484),0);
                FUN_00942c3e(*(undefined4 *)(param_1 + 0x48c),0);
                FUN_00942c3e(local_c,0);
              }
            }
            iVar3 = FUN_00939082(*puVar1,L"gamerTileButton",param_1 + 0x47c);
            if (-1 < iVar3) {
              FUN_00890bf5();
              FUN_0094a43a(*(undefined4 *)(param_1 + 4),1,100);
              (**(code **)(*DAT_00a799b4 + 4))(2);
              iVar3 = 0;
            }
          }
        }
      }
    }
  }
  return iVar3;
}

