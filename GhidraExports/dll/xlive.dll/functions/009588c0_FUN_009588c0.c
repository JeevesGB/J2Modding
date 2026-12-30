// FUN_009588c0 at 009588c0

void FUN_009588c0(wchar_t *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 *param_10)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  wchar_t *pwVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [20];
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  wchar_t local_28;
  short local_26 [15];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_30 = param_2;
  local_3c = param_3;
  local_38 = param_10;
  FUN_0093ce6c(local_58);
  pwVar2 = L"XuiMessageBox ";
  pwVar5 = &local_28;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)pwVar5 = *(undefined4 *)pwVar2;
    pwVar2 = pwVar2 + 2;
    pwVar5 = pwVar5 + 2;
  }
  *pwVar5 = *pwVar2;
  if (local_38 != (undefined4 *)0x0) {
    *local_38 = 0;
  }
  if (8 < param_6 - 1U) {
    FUN_0093d24e(local_58);
    goto LAB_00958a7d;
  }
  if ((-1 < param_8) && (param_8 <= (int)(param_6 - 1U))) {
    iVar4 = local_3c;
    if (local_30 == 0) {
      do {
        local_30 = iVar4;
        iVar4 = FUN_00938ce7(iVar4,&local_34);
        if (iVar4 < 0) goto LAB_00958a62;
        iVar4 = local_34;
      } while (local_34 != 0);
    }
    if (param_1 == (wchar_t *)0x0) {
      pwVar2 = &local_28;
      do {
        wVar1 = *pwVar2;
        pwVar2 = pwVar2 + 1;
      } while (wVar1 != L'\0');
      *(short *)((int)&local_2c + ((int)pwVar2 - (int)local_26 >> 1) * 2 + 2) =
           (short)param_6 + 0x30;
      param_1 = &local_28;
    }
    puVar7 = local_60;
    puVar6 = local_5c;
    uVar3 = FUN_009530ee(local_30);
    iVar4 = FUN_0093b5dd(param_1,uVar3,puVar6,puVar7);
    if ((-1 < iVar4) && (iVar4 = FUN_00946df0(L"XuiMessageBox",&local_2c), -1 < iVar4)) {
      iVar4 = FUN_0093e754(local_2c,L"Visual",&local_40);
      if (((-1 < iVar4) &&
          (((iVar4 = FUN_0093cfa8(local_58,param_1), -1 < iVar4 &&
            (iVar4 = FUN_00942338(local_2c,local_40,0,local_58), -1 < iVar4)) &&
           (iVar4 = FUN_0093e5b3(local_2c,local_44), -1 < iVar4)))) &&
         (iVar4 = FUN_00938c90(local_30,local_2c), -1 < iVar4)) {
        FUN_0090f5b7(0x29);
        FUN_009455de(local_2c,extraout_ECX);
        iVar4 = FUN_0095870e(local_30,local_3c,param_4,param_5,param_6,param_7,param_8,param_9);
        if (-1 < iVar4) {
          if (local_38 != (undefined4 *)0x0) {
            *local_38 = local_2c;
          }
          goto LAB_00958a62;
        }
      }
      FUN_00945542(local_2c);
    }
  }
LAB_00958a62:
  FUN_0093d24e(local_58);
LAB_00958a7d:
  FUN_0045228a();
  return;
}

