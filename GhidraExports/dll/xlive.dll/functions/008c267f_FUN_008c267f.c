// FUN_008c267f at 008c267f

void __fastcall FUN_008c267f(int param_1)

{
  short *psVar1;
  int iVar2;
  DWORD DVar3;
  WCHAR *pWVar4;
  int iVar5;
  undefined8 uVar6;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  undefined4 local_2a8;
  undefined1 local_2a4 [116];
  CHAR local_230 [260];
  WCHAR local_12c;
  undefined1 local_12a [226];
  short local_48;
  undefined1 local_46 [62];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_12c = L'\0';
  local_2ac = 0;
  local_2b0 = 0;
  local_2b4 = 0;
  memset(local_12a,0,0xe2);
  local_48 = 0;
  memset(local_46,0,0x3e);
  iVar5 = DAT_00a7b3a0;
  psVar1 = (short *)(DAT_00a7b3a0 + 0xe0);
  if ((*psVar1 == 0) || (iVar2 = FUN_008bd252(0x20000), iVar2 != 0)) {
    DVar3 = 0;
    if (*(int *)(param_1 + 0x200) != 0) {
      local_2a8 = 0;
      memset(local_2a4,0,0x178);
      FUN_008c03ee(&local_2a8);
      uVar6 = FUN_008c03e0();
      if (((int)uVar6 == *(int *)(param_1 + 0x2f0)) &&
         ((int)((ulonglong)uVar6 >> 0x20) == *(int *)(param_1 + 0x2f4))) {
        local_2ac = 1;
      }
      else {
        local_2ac = 0;
      }
      iVar5 = MultiByteToWideChar(0xfde9,0,local_230,-1,&local_12c,0x72);
      if (iVar5 == 0) {
        DVar3 = GetLastError();
        if (0 < (int)DVar3) {
          DVar3 = DVar3 & 0xffff | 0x80070000;
        }
      }
      else {
        DVar3 = FUN_008bd310(&local_12c,&local_2b0,&local_2b4);
        if ((int)DVar3 < 0) goto LAB_008c29ab;
        if ((local_2b0 == 0) && (local_2b4 == 0)) {
          iVar5 = 0xe4;
          pWVar4 = &local_12c;
          do {
            *(undefined1 *)pWVar4 = 0;
            pWVar4 = (WCHAR *)((int)pWVar4 + 1);
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        else {
          DVar3 = FID_conflict__StringCchCopyW_12(param_1 + 0x208,0x72,&local_12c);
        }
      }
    }
  }
  else {
    DVar3 = FID_conflict__StringCchCopyW_12(&local_12c,0x72,psVar1);
    if (((-1 < (int)DVar3) &&
        (DVar3 = FID_conflict__StringCchCopyW_12(&local_48,0x20,iVar5 + 0x1c4), -1 < (int)DVar3)) &&
       (DVar3 = FID_conflict__StringCchCopyW_12(param_1 + 0x208,0x72,iVar5 + 0xe0), -1 < (int)DVar3)
       ) {
      local_2b4 = *(int *)(iVar5 + 0x20c);
      if ((*(int *)(iVar5 + 0x208) == 0) || (local_2b0 = 1, *(int *)(iVar5 + 0x20c) != 0)) {
        local_2b0 = 0;
      }
      if (((*(int *)(iVar5 + 0x210) == 0) || (*(int *)(iVar5 + 0x20c) == 0)) ||
         (local_2ac = 1, *(int *)(iVar5 + 0x208) == 0)) {
        local_2ac = 0;
      }
    }
    FUN_008bd790();
  }
  if (-1 < (int)DVar3) {
    if (local_12c != L'\0') {
      DVar3 = FUN_00883e75(*(undefined4 *)(param_1 + 0x30),&local_12c);
    }
    if ((local_2b0 != 0) || (local_2b4 != 0)) {
      DVar3 = FUN_009532e9(*(undefined4 *)(param_1 + 0x24),1);
    }
    if (-1 < (int)DVar3) {
      if (local_48 != 0) {
        DVar3 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),&local_48);
      }
      if (-1 < (int)DVar3) {
        if (local_2b4 != 0) {
          iVar5 = FUN_009532e9(*(undefined4 *)(param_1 + 0x28),1);
          if ((iVar5 < 0) ||
             (DVar3 = FUN_00557018(*(undefined4 *)(param_1 + 0x24),0), (int)DVar3 < 0))
          goto LAB_008c29ab;
          if (local_48 == 0) {
            iVar5 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),L"********");
            if ((iVar5 < 0) || (iVar5 = FUN_00557018(*(undefined4 *)(param_1 + 0x34),0), iVar5 < 0))
            goto LAB_008c29ab;
            DVar3 = FUN_0093accb(*(undefined4 *)(param_1 + 0x40),
                                 *(undefined4 *)(DAT_00a7b3a0 + 0x58));
          }
        }
        if (((-1 < (int)DVar3) && (local_2ac != 0)) &&
           (iVar5 = FUN_009532e9(*(undefined4 *)(param_1 + 0x2c),1), -1 < iVar5)) {
          FUN_00557018(*(undefined4 *)(param_1 + 0x28),0);
        }
      }
    }
  }
LAB_008c29ab:
  FUN_0045228a();
  return;
}

