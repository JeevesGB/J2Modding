// FUN_00907534 at 00907534

void __fastcall FUN_00907534(int param_1)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  iVar2 = DAT_00ab5910;
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = 0;
  iVar1 = FUN_009074d6();
  if (-1 < iVar1) {
    iVar1 = FUN_0050511f(*(undefined4 *)(iVar2 + 0x5c),iVar2 + 0x268,&local_10c);
    if (-1 < iVar1) {
      *(undefined4 *)(iVar2 + 0x58c) = local_10c;
      FUN_0094a43a(*(undefined4 *)(param_1 + 4),0x44c,100);
      FUN_0087610f(L"updater",0,local_108,0x80);
      iVar2 = FUN_0093c158(local_108,PTR_u_Temp_UpdateInfo_xur_00a69d68,0,&local_110);
      if (-1 < iVar2) {
        FUN_00938c90(*(undefined4 *)(param_1 + 0x10),local_110);
      }
      DVar3 = GetTickCount();
      *(DWORD *)(param_1 + 0x1c) = DVar3;
    }
  }
  FUN_0045228a();
  return;
}

