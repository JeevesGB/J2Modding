// FUN_009c0860 at 009c0860

void __thiscall FUN_009c0860(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  wchar_t *pwVar4;
  
  puVar1 = param_4;
  *(undefined4 *)(param_1 + 0x10) = *param_4;
  *(undefined4 *)(param_1 + 0x14) = param_4[5];
  *(undefined4 *)(param_1 + 0x18) = param_4[4];
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(uint *)(param_1 + 0x20) = param_4[8] & 0x20000;
  *(uint *)(param_1 + 0x24) = ~((uint)param_4[8] >> 3) & 1;
  *(undefined4 *)(param_1 + 0x28) = param_4[6];
  *(undefined4 *)(param_1 + 0x2c) = param_4[7];
  iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0xfe,0x40,param_3);
  if ((-1 < iVar2) &&
     (iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x34,0x65,puVar1[2]), -1 < iVar2)) {
    if (*(int *)(param_1 + 0x24) == 0) {
      uVar3 = puVar1[3];
    }
    else {
      uVar3 = FUN_0086b92a(1,0x2e);
    }
    iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x1c0,0x65,uVar3);
    if ((-1 < iVar2) && (iVar2 = FUN_009c15e3(&param_4), -1 < iVar2)) {
      if (*(int *)(param_1 + 0x20) == 0) {
        if (*(int *)(param_1 + 0x24) == 0) {
          iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x17e,0x21,puVar1[1]);
          if (iVar2 < 0) {
            return;
          }
          pwVar4 = L"sharedres://unearnedAchievement.png";
        }
        else {
          uVar3 = FUN_0086b92a(1,0x2d);
          iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x17e,0x21,uVar3);
          if (iVar2 < 0) {
            return;
          }
          pwVar4 = L"sharedres://secretAchievement.png";
        }
        FUN_009c1284(param_1 + 0x30,pwVar4);
      }
      else {
        iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x17e,0x21,puVar1[1]);
        if (-1 < iVar2) {
          FUN_009c11fc(param_1 + 0x30,0,*(undefined4 *)(param_1 + 0x1c),
                       *(undefined4 *)(param_1 + 0x18),0,0,0);
        }
      }
    }
  }
  return;
}

