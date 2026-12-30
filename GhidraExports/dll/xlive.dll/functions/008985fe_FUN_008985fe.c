// FUN_008985fe at 008985fe

int __thiscall FUN_008985fe(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0088d652();
  if (param_2 == 0) {
    iVar5 = -0x7ff8ffa9;
  }
  else {
    iVar5 = FUN_00898111();
    if (-1 < iVar5) {
      iVar5 = FUN_00878f46(*(undefined4 *)(param_1 + 0x410),(undefined4 *)(param_1 + 0x454));
      piVar4 = DAT_00a799b4;
      if (-1 < iVar5) {
        *(int **)(param_1 + 0x40c) = DAT_00a799b4 + 0x22;
        local_c = 0;
        local_8 = 0;
        iVar5 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"meOfflineButtonGroup",&local_c);
        if ((-1 < iVar5) &&
           (iVar5 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"meOnlineButtonGroup",&local_8),
           -1 < iVar5)) {
          puVar1 = (undefined4 *)(param_1 + 0x440);
          iVar5 = FUN_00939082(*(undefined4 *)(param_1 + 4),L"onlineTextGroup",puVar1);
          if (-1 < iVar5) {
            uVar6 = FUN_009c629a(piVar4[0x16]);
            *(uint *)(param_1 + 0x450) = uVar6;
            if ((uVar6 & 4) == 0) {
              FUN_00942c3e(local_c,1);
              FUN_00942c3e(local_8,0);
              uVar7 = local_c;
            }
            else {
              FUN_00942c3e(local_c,0);
              FUN_00942c3e(local_8,1);
              uVar7 = local_8;
            }
            *(undefined4 *)(param_1 + 0x414) = uVar7;
            iVar5 = FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"viewGamesButton",param_1 + 0x418
                                );
            if ((-1 < iVar5) &&
               (iVar5 = FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"editProfileButton",
                                     param_1 + 0x41c), -1 < iVar5)) {
              FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"viewReputationButton",param_1 + 0x420)
              ;
              FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"onlineStatusButton",param_1 + 0x424);
              FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"msPointsButton",param_1 + 0x428);
              FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"redeemCodeButton",param_1 + 0x42c);
              FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"myDownloadsButton",param_1 + 0x430);
              FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"accountManagementButton",
                           param_1 + 0x434);
              iVar5 = FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"autoSignInButton",
                                   param_1 + 0x438);
              if (-1 < iVar5) {
                FUN_00939082(*(undefined4 *)(param_1 + 0x414),L"addLiveButton",param_1 + 0x43c);
                iVar5 = FUN_00939082(*puVar1,L"labName",param_1 + 0x444);
                if (((-1 < iVar5) &&
                    (iVar5 = FUN_00939082(*puVar1,L"labLocation",param_1 + 0x448), -1 < iVar5)) &&
                   (iVar5 = FUN_00939082(*puVar1,L"labBio",param_1 + 0x44c), -1 < iVar5)) {
                  FUN_00897fcd();
                  FUN_00898029();
                  bVar3 = false;
                  uVar6 = FUN_0053c13d(DAT_00a799b4[0x16]);
                  if (((uVar6 & 0x1000000) != 0) &&
                     (iVar5 = FUN_0053d6e5(DAT_00a799b4[0x16]), iVar5 == 0)) {
                    bVar3 = true;
                  }
                  if (((*(byte *)(param_1 + 0x450) & 4) == 0) || (bVar3)) {
                    FUN_00942c3e(*puVar1,0);
                  }
                  else {
                    FUN_00897c98();
                  }
                  piVar2 = *(int **)(param_1 + 0x454);
                  iVar5 = (**(code **)(*piVar2 + 8))(piVar2,piVar4[0x16]);
                  if (-1 < iVar5) {
                    (**(code **)(*DAT_00a799b4 + 4))(10);
                    iVar5 = 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar5;
}

