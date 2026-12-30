// FUN_0053855f at 0053855f

DWORD FUN_0053855f(DWORD param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 *param_5,uint *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  HANDLE hSourceProcessHandle;
  BOOL BVar5;
  undefined4 *puVar6;
  undefined4 local_20;
  undefined4 local_1c [5];
  DWORD local_8;
  
  iVar2 = FUN_00549175(param_1);
  if (iVar2 == 0) {
    param_1 = 0x80070057;
    DVar3 = param_1;
  }
  else {
    DVar3 = FUN_0053826d(param_4,param_5,&param_5);
    puVar1 = param_5;
    if (-1 < (int)DVar3) {
      local_20 = 0;
      param_5 = (undefined4 *)0x0;
      puVar6 = local_1c;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      *puVar1 = param_1;
      puVar1[1] = param_2;
      param_1 = DVar3;
      if (param_3 == (undefined4 *)0x0) {
        iVar2 = FUN_00547387();
        if (iVar2 != 0) {
          uVar4 = 4;
          if (param_6 != (uint *)0x0) {
            uVar4 = *param_6;
          }
          if (((uVar4 & 4) != 0) && ((uVar4 & 0x10000000) == 0)) {
            param_5 = (undefined4 *)0x1;
          }
        }
        iVar2 = FUN_00547775(local_1c + 2,0,0,0);
        if (iVar2 < 0) {
          param_1 = 0x8007000e;
        }
        else {
          param_3 = &local_20;
        }
      }
      if (-1 < (int)param_1) {
        puVar1[2] = param_3;
        if (param_3[4] == 0) {
          if (param_3[3] != 0) {
            hSourceProcessHandle = GetCurrentProcess();
            if (hSourceProcessHandle == (HANDLE)0x0) {
              param_1 = 0x8007000e;
            }
            else {
              BVar5 = DuplicateHandle(hSourceProcessHandle,(HANDLE)param_3[3],hSourceProcessHandle,
                                      (LPHANDLE)(puVar1 + 4),2,1,0);
              if ((BVar5 == 0) && (param_1 = GetLastError(), 0 < (int)param_1)) {
                param_1 = param_1 & 0xffff | 0x80070000;
              }
            }
          }
        }
        else {
          DVar3 = GetCurrentThreadId();
          puVar1[5] = DVar3;
        }
        if (-1 < (int)param_1) {
          *param_3 = 0x3e5;
          param_3[2] = puVar1;
          if (param_5 == (undefined4 *)0x0) {
            param_1 = FUN_0054752a(&LAB_00538200,puVar1,param_6,puVar1 + 6);
          }
          else {
            param_1 = FUN_005475ba(&LAB_00538200,puVar1,param_6);
          }
          if ((int)param_1 < 0) {
            param_3[2] = 0;
          }
          else if (param_3 == &local_20) {
            FUN_005384ef(&local_20,0,1);
            FUN_004fe7a5(local_1c[2]);
            SetLastError(local_8);
          }
          if (-1 < (int)param_1) {
            return param_1;
          }
        }
        *param_3 = 0x65b;
        if (-1 < (int)param_1) {
          return param_1;
        }
      }
      DVar3 = param_1;
      if (puVar1[6] == 0) {
        FUN_005430c2(puVar1);
      }
    }
  }
  param_1 = DVar3;
  return param_1;
}

