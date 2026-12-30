// FUN_0057d6e0 at 0057d6e0

DWORD FUN_0057d6e0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *lpParameter;
  HANDLE pvVar2;
  DWORD DVar3;
  uint uVar4;
  int iVar5;
  int local_10 [3];
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  piVar1 = FUN_00571db0();
  lpParameter = (undefined4 *)FUN_0056e300(0x2c,8,0,0,piVar1);
  if (lpParameter == (undefined4 *)0x0) {
    *param_1 = 0;
    return 0x8007000e;
  }
  *lpParameter = 0;
  lpParameter[1] = 0;
  lpParameter[2] = 0;
  lpParameter[3] = 0;
  lpParameter[4] = 0;
  lpParameter[6] = 0;
  lpParameter[7] = 0;
  lpParameter[9] = 0;
  lpParameter[10] = 1;
  SetLastError(0);
  pvVar2 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  lpParameter[2] = pvVar2;
  if (pvVar2 == (HANDLE)0x0) {
LAB_0057d846:
    DVar3 = GetLastError();
    if (DVar3 == 0) {
      DVar3 = 0x507;
    }
    else if ((int)DVar3 < 1) goto LAB_0057d867;
    DVar3 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    DVar3 = FUN_006d03f2(0,(int)pvVar2,lpParameter);
    if ((int)DVar3 < 0) goto LAB_0057d86b;
    lpParameter[9] = 1;
    DVar3 = FUN_006d052e((void *)*lpParameter,8,local_10);
    if ((int)DVar3 < 0) goto LAB_0057d86b;
    uVar4 = local_10[0] + 4;
    lpParameter[7] = uVar4;
    if (0x400 < uVar4) {
      DVar3 = 0x80070008;
      lpParameter[7] = 0;
      goto LAB_0057d86b;
    }
    iVar5 = FUN_0052d152(uVar4);
    lpParameter[6] = iVar5;
    if (iVar5 == 0) {
      lpParameter[7] = 0;
      DVar3 = 0x8007000e;
      goto LAB_0057d86b;
    }
    DVar3 = FUN_006d052e((void *)*lpParameter,8,local_10);
    if ((int)DVar3 < 0) goto LAB_0057d86b;
    uVar4 = local_10[0] + 4;
    lpParameter[4] = uVar4;
    if (0x400 < uVar4) {
      DVar3 = 0x80070008;
      lpParameter[4] = 0;
      goto LAB_0057d86b;
    }
    iVar5 = FUN_0052d152(uVar4);
    lpParameter[3] = iVar5;
    if (iVar5 == 0) {
      lpParameter[4] = 0;
      DVar3 = 0x8007000e;
      goto LAB_0057d86b;
    }
    SetLastError(0);
    pvVar2 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_0057db60,lpParameter,0,(LPDWORD)0x0);
    lpParameter[1] = pvVar2;
    if (pvVar2 == (HANDLE)0x0) goto LAB_0057d846;
  }
LAB_0057d867:
  if (-1 < (int)DVar3) {
    *param_1 = lpParameter;
    return DVar3;
  }
LAB_0057d86b:
  if ((int *)*lpParameter != (int *)0x0) {
    FUN_006d0426((int *)*lpParameter);
  }
  if ((HANDLE)lpParameter[2] != (HANDLE)0x0) {
    CloseHandle((HANDLE)lpParameter[2]);
  }
  if (lpParameter[3] != 0) {
    FUN_0056e3b0(lpParameter[3]);
  }
  if (lpParameter[6] != 0) {
    FUN_0056e3b0(lpParameter[6]);
  }
  FUN_0056e3b0((int)lpParameter);
  *param_1 = 0;
  return DVar3;
}

