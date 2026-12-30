// FUN_009c099c at 009c099c

void __thiscall FUN_009c099c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  
  iVar3 = param_2;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0xfe,0x40,param_2 + 0xfe);
  if (-1 < iVar2) {
    iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x34,0x65,iVar3 + 0x34);
    if (-1 < iVar2) {
      iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x1c0,0x65,iVar3 + 0x1c0);
      if (-1 < iVar2) {
        iVar3 = FID_conflict__StringCchCopyW_12(param_1 + 0x17e,0x21,iVar3 + 0x17e);
        if (-1 < iVar3) {
          iVar3 = FUN_009c15e3(&param_2);
          if (-1 < iVar3) {
            if (*(int *)(param_1 + 0x24) == 0) {
              pwVar4 = L"sharedres://unearnedAchievement.png";
            }
            else {
              pwVar4 = L"sharedres://secretAchievement.png";
            }
            FUN_009c1284(param_1 + 0x30,pwVar4);
          }
        }
      }
    }
  }
  return;
}

