// FUN_009c70d0 at 009c70d0

void __fastcall FUN_009c70d0(int param_1)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  undefined1 local_63c [8];
  undefined4 local_634;
  undefined1 *local_630;
  undefined4 local_62c;
  undefined2 local_628;
  undefined2 local_626;
  LPCSTR local_624;
  undefined1 local_620 [520];
  CHAR local_418 [260];
  WCHAR local_314 [260];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_314,0,0x208);
  lVar2 = StringCbPrintfA(local_10c,0x104,"%s:",param_1 + 0x22c);
  if (lVar2 < 0) goto LAB_009c7201;
  FUN_009757fe(local_63c,local_10c);
  local_630 = local_63c;
  local_624 = local_418;
  local_628 = 0x104;
  local_626 = 0x104;
  local_634 = 0xfffffffd;
  local_62c = 0x40;
  uVar3 = FUN_0055b345(&local_634,&local_628);
  if ((int)uVar3 < 0) {
LAB_009c71cf:
    uVar3 = uVar3 | 0x10000000;
  }
  else {
    uVar3 = MultiByteToWideChar(0,0,local_624,-1,local_314,0x104);
    if ((int)uVar3 < 0) goto LAB_009c71cf;
    uVar3 = FUN_004d9674(local_620,0x104,L"file://%s/%s",local_314,*(int *)(param_1 + 0x2c) + 0x208)
    ;
  }
  if (-1 < (int)uVar3) {
    piVar1 = (int *)(param_1 + 0x338);
    if (*piVar1 != 0) {
      FUN_00936e40(*piVar1);
      *piVar1 = 0;
    }
    FUN_00968542(local_620,piVar1,param_1 + 0x33c);
  }
LAB_009c7201:
  FUN_0045228a();
  return;
}

