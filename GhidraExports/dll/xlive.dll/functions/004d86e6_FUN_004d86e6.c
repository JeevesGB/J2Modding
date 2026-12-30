// FUN_004d86e6 at 004d86e6

DWORD __thiscall FUN_004d86e6(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  DWORD DVar3;
  int local_c;
  int local_8;
  
  bVar1 = false;
  local_8 = 0;
  local_c = param_1;
  do {
    if ((*(int *)(param_1 + 0x1c) == 0) || (iVar2 = thunk_FUN_005453b2(), iVar2 == 0)) {
      local_c = 0;
      iVar2 = WinHttpQueryDataAvailable(*(undefined4 *)(param_1 + 8),&local_c);
      if (iVar2 == 0) {
        DVar3 = GetLastError();
        if (0 < (int)DVar3) {
          DVar3 = DVar3 & 0xffff | 0x80070000;
        }
      }
      else if (local_c == 0) {
        bVar1 = true;
        if (local_8 == 0) {
          DVar3 = 0x80004005;
        }
        else {
          DVar3 = FUN_0097518d(local_8,param_2);
        }
      }
      else {
        DVar3 = FUN_004d85ca(&local_8,local_c);
      }
      if ((int)DVar3 < 0) goto LAB_004d8770;
    }
    else {
      DVar3 = 0x80004004;
LAB_004d8770:
      bVar1 = true;
    }
    if (bVar1) {
      if (local_8 != 0) {
        FUN_005431b5(local_8);
      }
      return DVar3;
    }
  } while( true );
}

