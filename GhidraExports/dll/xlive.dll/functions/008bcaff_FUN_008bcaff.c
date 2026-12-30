// FUN_008bcaff at 008bcaff

int __thiscall FUN_008bcaff(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
  local_c = 0;
  iVar1 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_c);
  if (-1 < iVar1) {
    iVar1 = FUN_0093e5b3(local_c,(int *)(param_1 + 0x118));
    if (-1 < iVar1) {
      *(int *)(*(int *)(param_1 + 0x118) + 0x14) = param_1;
      iVar1 = FUN_0087610f(L"QChat",L"ico_64x_speaker.png",param_1 + 0x11c,0x80);
      if (((((-1 < iVar1) &&
            (iVar1 = FUN_0087610f(L"QChat",L"ico_64x_quickchat.png",param_1 + 0x21c,0x80),
            -1 < iVar1)) &&
           (iVar1 = FUN_0087610f(L"QChat",L"ico_64x_videochat.png",param_1 + 0x31c,0x80), -1 < iVar1
           )) && ((iVar1 = FUN_0087610f(L"QChat",L"ico_64x_gameChannel.png",param_1 + 0x41c,0x80),
                  -1 < iVar1 &&
                  (iVar1 = FUN_0087610f(L"QChat",L"ico_64x_partyChannel.png",param_1 + 0x51c,0x80),
                  -1 < iVar1)))) &&
         (iVar1 = FUN_0087610f(L"QChat",L"ico_64x_voiceChatInvite.png",param_1 + 0x61c,0x80),
         -1 < iVar1)) {
        local_8 = param_1 + 0x84a;
        iVar1 = 0;
        do {
          iVar1 = iVar1 + 1;
          iVar3 = iVar1;
          uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b354 + 0x6c),0x17);
          FUN_00547c82(local_8,0x40,uVar2,iVar3);
          local_8 = local_8 + 0x80;
        } while (iVar1 < 4);
        iVar1 = FUN_0053bdeb(*(undefined4 *)(DAT_00a7b354 + 0x68),2,param_1 + 0x3fe0);
        if (-1 < iVar1) {
          iVar1 = FUN_00509157(6,0,4);
          *(int *)(param_1 + 0x3fe8) = iVar1;
          iVar1 = (-(uint)(iVar1 != 0) & 0x7fffbffb) + 0x80004005;
          if (-1 < iVar1) {
            if (*(int *)(DAT_00a7b354 + 0x70) != 0) {
              uVar2 = FUN_005440a4();
              *(undefined4 *)(param_1 + 0x10c) = uVar2;
              FUN_00542bcd(1,uVar2,0,0,*(undefined4 *)(DAT_00a7b354 + 0x68),0,param_1 + 0x114,0);
              if (*(int *)(param_1 + 0x114) != 0) {
                iVar1 = FUN_00543191(*(int *)(param_1 + 0x114));
                *(int *)(param_1 + 0x110) = iVar1;
                if ((iVar1 != 0) &&
                   (iVar1 = FUN_00542bcd(1,*(undefined4 *)(param_1 + 0x10c),0,0,
                                         *(undefined4 *)(DAT_00a7b354 + 0x68),iVar1,param_1 + 0x114,
                                         0), iVar1 == 0)) {
                  FUN_00547c82(param_1 + 0x71c,0x80,L"memory://%X,%X",
                               *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114));
                }
              }
            }
            iVar1 = (*(int *)(DAT_00a7b354 + 0x78) != 0) + 4 +
                    (uint)(*(int *)(DAT_00a7b354 + 0x70) != 0);
            *(int *)(param_1 + 0x108) = iVar1;
            FUN_008b71ee(*(undefined4 *)(param_1 + 4),0,iVar1);
            *(undefined4 *)(param_1 + 0xad4) = 0;
            *(undefined4 *)(param_1 + 0xad8) = 0;
            FUN_008bc6ad(1);
            FUN_0094a43a(*(undefined4 *)(param_1 + 4),1000,1000);
            FUN_0053d016(*(undefined4 *)(DAT_00a7b354 + 0x68),0xfd,param_1 + 0xacc);
            *param_3 = 1;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}

