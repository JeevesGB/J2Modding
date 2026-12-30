// FUN_004e7f33 at 004e7f33

void FUN_004e7f33(undefined4 param_1,undefined4 *param_2,LPWSTR param_3,LPWSTR *param_4)

{
  DWORD DVar1;
  DWORD DVar2;
  bool bVar3;
  bool bVar4;
  WCHAR local_23c [260];
  undefined1 local_34 [44];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_4 != (LPWSTR *)0x0) {
    *param_4 = (LPWSTR)0x0;
  }
  DVar1 = FID_conflict__StringCchCopyW_12(local_23c,0x104,param_1);
  if ((int)DVar1 < 0) goto LAB_004e8007;
  FUN_004d9674(local_34,0x15,L"%016I64X.LIC",*param_2,param_2[1]);
  DVar1 = FUN_0097521d(local_23c,0x104,local_34);
  if ((int)DVar1 < 0) goto LAB_004e8007;
  SetLastError(0);
  DVar2 = GetFullPathNameW(local_23c,0x104,param_3,param_4);
  if (DVar2 == 0) {
    DVar1 = GetLastError();
    bVar4 = (int)DVar1 < 0;
    bVar3 = DVar1 == 0;
    if (!bVar3) goto LAB_004e7ff5;
    DVar1 = 0x507;
  }
  else {
    if (DVar2 < 0x105) goto LAB_004e8007;
    DVar1 = 0xa1;
    bVar4 = false;
    bVar3 = false;
LAB_004e7ff5:
    if (bVar3 || bVar4) goto LAB_004e8007;
  }
  DVar1 = DVar1 & 0xffff | 0x80070000;
LAB_004e8007:
  FUN_0045228a(param_3,DVar1);
  return;
}

