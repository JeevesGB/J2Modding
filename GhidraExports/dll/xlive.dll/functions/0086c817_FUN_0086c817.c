// FUN_0086c817 at 0086c817

void FUN_0086c817(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  wchar_t local_244 [260];
  undefined2 local_3c;
  undefined1 local_3a [50];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_0054cbf7(0);
  FUN_0054c250(0x5c,1);
  FUN_0054cc52(uVar1);
  local_3c = 0;
  memset(local_3a,0,0x30);
  iVar2 = FUN_0086bfb5(param_1,param_2,param_3,&local_3c,0x19);
  if (-1 < iVar2) {
    uVar1 = FUN_005440a4();
    iVar2 = FUN_0086b9c6(&local_3c,param_4,uVar1,uVar1);
    iVar2 = swprintf_s(local_244,0x104,
                       (wchar_t *)(&PTR_u_http___go_microsoft_com_fwlink___0043d68c)[iVar2]);
    if (iVar2 == -1) {
      DVar3 = GetLastError();
      if (0 < (int)DVar3) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
    }
    else {
      DVar3 = 0;
    }
    if (-1 < (int)DVar3) {
      FUN_0086c570(local_244,1,0xfe);
    }
  }
  FUN_0045228a();
  return;
}

