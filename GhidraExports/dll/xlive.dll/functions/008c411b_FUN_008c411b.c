// FUN_008c411b at 008c411b

void __thiscall FUN_008c411b(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  HRESULT HVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t local_4c;
  undefined4 *local_48;
  wchar_t local_44;
  undefined1 local_42 [58];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = param_3;
  if (param_2 == *(int *)(param_1 + 0x2c)) {
    iVar1 = FUN_008a0fa1();
    if (iVar1 != 0) {
      FUN_008c388e(iVar1);
      goto LAB_008c42bd;
    }
    uVar5 = 1;
    uVar4 = 1;
  }
  else {
    if (param_2 != *(int *)(param_1 + 0x24)) {
      if (param_2 == *(int *)(param_1 + 0x38)) {
        iVar1 = FUN_008c11d3(*(int *)(param_1 + 0x38));
        FUN_00557018(*(undefined4 *)(param_1 + 0x20),iVar1);
        if (iVar1 != 0) {
          FUN_00938644(*(undefined4 *)(param_1 + 0x20));
        }
        goto LAB_008c42bd;
      }
      if (param_2 == *(int *)(param_1 + 0x20)) {
        local_44 = L'\0';
        memset(local_42,0,0x3a);
        iVar1 = FUN_008c3e99(&local_44,0x1e);
        if (iVar1 < 0) {
          if (iVar1 == -0x7fff0001) {
            uVar4 = 0x62;
            goto LAB_008c4233;
          }
        }
        else {
          HVar2 = StringCchLengthW(&local_44,0x1e,&local_4c);
          if (-1 < HVar2) {
            if (local_4c == 0x1d) {
                    /* WARNING: Subroutine does not return */
              FUN_0096f929(&local_44,0);
            }
            uVar4 = 0x61;
LAB_008c4233:
            FUN_008c39b3(uVar4);
          }
        }
      }
      else {
        if (param_2 != *(int *)(param_1 + 0x3c)) {
          *param_3 = 0;
          goto LAB_008c42bd;
        }
        iVar1 = FUN_008c398c(*(undefined4 *)(param_1 + 4));
        if (iVar1 != 0) {
          uVar4 = FUN_0094552b(L"WaitScene");
          iVar3 = FUN_0093eb31(iVar1,uVar4);
          if (iVar3 != 0) {
            iVar1 = FUN_008c398c(iVar1);
          }
          if (iVar1 != 0) {
            FUN_0093c616(*(undefined4 *)(param_1 + 4),iVar1,0xfd);
            goto LAB_008c42ae;
          }
        }
        iVar1 = FUN_008bda64(0xfd);
        if (iVar1 == -0x7ff8fffe) {
          FUN_008bd23f(0x3e3);
        }
      }
LAB_008c42ae:
      *local_48 = 1;
      goto LAB_008c42bd;
    }
    uVar5 = 0;
    uVar4 = 2;
  }
  FUN_008c3ba6(uVar4,uVar5);
LAB_008c42bd:
  FUN_0045228a();
  return;
}

