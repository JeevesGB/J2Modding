// Ordinal_5005 at 00502f6c

int Ordinal_5005(int param_1,int param_2)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HANDLE pvVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_48;
  uint local_44;
  int *local_40;
  code *local_38;
  undefined4 *local_34;
  int *local_2c;
  undefined4 *local_24;
  code *local_14;
  int *local_c;
  int local_8;
  
                    /* 0x102f6c  5005   */
  if ((param_1 == 0) || (param_2 == 0)) {
    return -0x7ff8ffa9;
  }
  if (DAT_00a710c8 != 5) {
    hModule = GetModuleHandleA("ntdll.dll");
    if ((hModule == (HMODULE)0x0) ||
       (pFVar1 = GetProcAddress(hModule,"ZwQueryInformationProcess"), pFVar1 == (FARPROC)0x0)) {
      return 0;
    }
    uVar9 = 0;
    uVar8 = 4;
    piVar7 = &local_8;
    uVar6 = 7;
    local_8 = 0;
    pvVar2 = GetCurrentProcess();
    iVar3 = (*pFVar1)(pvVar2,uVar6,piVar7,uVar8,uVar9);
    if (iVar3 != 0) {
      return 0;
    }
    if (local_8 == 0) {
      return 0;
    }
  }
  if ((DAT_00a6e2d0 != (int *)0x0) || (DAT_00a6e2d8 != (int *)0x0)) {
    return -0x7fff0001;
  }
  if (DAT_00a6e9dc == 0) {
    iVar3 = FUN_004fa193(param_1,param_2);
    if ((iVar3 < 0) || (iVar3 = FUN_00502ede(), iVar3 < 0)) goto LAB_00503213;
    FUN_004feb07();
    if (DAT_00a6e1f4 == 0) {
      iVar3 = FUN_00501ca4();
    }
  }
  else {
    FUN_004fe988();
    iVar3 = FUN_004fa193(param_1,param_2);
    if (-1 < iVar3) {
      memset(&local_44,0,0x38);
      local_48 = 0x3c;
      if (DAT_00a6e2d0 == (int *)0x0) {
        local_2c = DAT_00a6e2d8;
        local_14 = FUN_00925a58;
        local_24 = &DAT_00a6e258;
        DAT_00a6e2ec = 0;
      }
      else {
        local_c = (int *)0x0;
        iVar3 = (**(code **)*DAT_00a6e2d0)(DAT_00a6e2d0,&DAT_00402f04,&local_c);
        bVar5 = -1 < iVar3;
        if (bVar5) {
          (**(code **)(*local_c + 8))(local_c);
        }
        local_44 = (uint)bVar5;
        DAT_00a6e2ec = (uint)bVar5;
        local_40 = DAT_00a6e2d0;
        local_38 = FUN_00926435;
        local_34 = &DAT_00a6e294;
      }
      iVar3 = FUN_0092159a(&local_48);
      if ((-1 < iVar3) && (iVar3 = FUN_009201cc(&DAT_00a6e8d8), -1 < iVar3)) {
        if (DAT_00a6e2d0 == (int *)0x0) {
          if (DAT_00a6e2e8 != (int *)0x0) {
            (**(code **)(*DAT_00a6e2e8 + 4))(DAT_00a6e2e8);
            DAT_00a6e2e8 = (int *)0x0;
          }
          iVar3 = FUN_00923e9d(DAT_00a6e8d8,&DAT_00a6e2e8);
        }
        else {
          if (DAT_00a6e2e4 != (int *)0x0) {
            (**(code **)(*DAT_00a6e2e4 + 4))(DAT_00a6e2e4);
            DAT_00a6e2e4 = (int *)0x0;
          }
          iVar3 = FUN_00920283(DAT_00a6e8d8,&DAT_00a6e2e4);
        }
        if ((-1 < iVar3) && (iVar4 = FUN_005071ac(DAT_00a6e8d8), iVar4 != 0)) {
          iVar3 = FUN_00543191(0x60);
          if (iVar3 == 0) {
            DAT_00a6e9c0 = 0;
          }
          else {
            DAT_00a6e9c0 = FUN_005579a2();
          }
          if (DAT_00a6e9c0 == 0) {
            iVar3 = -0x7ff8fff2;
          }
          else {
            iVar3 = FUN_005071ac(DAT_00a6e8d8);
            if ((-1 < iVar3) && (iVar3 = FUN_00557ad4(0xff,"xlive.dll",0), -1 < iVar3)) {
              iVar4 = FUN_005579ef();
              if (iVar4 == 0) {
                iVar3 = -0x7fffbffb;
              }
              else {
                if (DAT_00a6e2d0 != (int *)0x0) {
                  iVar3 = FUN_00556cb8(DAT_00a6e2d0,&DAT_00a6e294);
                }
                if ((-1 < iVar3) && (DAT_00a6e1f4 == 0)) {
                  iVar3 = FUN_00501ca4();
                }
              }
            }
          }
        }
      }
    }
    FUN_004fe9a0();
  }
  if (-1 < iVar3) {
    return iVar3;
  }
LAB_00503213:
  if (DAT_00a6e2d0 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2d0 + 8))(DAT_00a6e2d0);
    DAT_00a6e2d0 = (int *)0x0;
  }
  if (DAT_00a6e2d8 != (int *)0x0) {
    (**(code **)(*DAT_00a6e2d8 + 8))(DAT_00a6e2d8);
    DAT_00a6e2d8 = (int *)0x0;
  }
  return iVar3;
}

