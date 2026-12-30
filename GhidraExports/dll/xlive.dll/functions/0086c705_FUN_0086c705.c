// FUN_0086c705 at 0086c705

void FUN_0086c705(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 *puVar4;
  wchar_t local_264 [260];
  undefined2 local_5c;
  undefined1 local_5a [50];
  undefined2 local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_0054cbf7(0);
  FUN_0054c250(0x5c,1);
  FUN_0054cc52(uVar1);
  local_5c = 0;
  memset(local_5a,0,0x30);
  local_28 = 0;
  puVar4 = local_26;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  if (param_2 == 0) {
LAB_0086c789:
    iVar3 = FUN_0086bfb5(0,0,0,&local_5c,0x19);
    if (iVar3 < 0) goto LAB_0086c807;
  }
  else {
    iVar3 = FUN_005407fa(param_1,&local_28,0x10);
    if (iVar3 < 0) goto LAB_0086c807;
    iVar3 = FUN_0086c27d(param_1,&local_5c,0x19);
    if (iVar3 < 0) goto LAB_0086c789;
  }
  uVar1 = FUN_005440a4();
  iVar3 = FUN_0086b9c6(&local_5c,&local_28,uVar1,uVar1);
  iVar3 = swprintf_s(local_264,0x104,
                     (wchar_t *)(&PTR_u_http___go_microsoft_com_fwlink___0043d68c)[iVar3]);
  if (iVar3 == -1) {
    DVar2 = GetLastError();
    if (0 < (int)DVar2) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    DVar2 = 0;
  }
  if (-1 < (int)DVar2) {
    uVar1 = 0xfe;
    if (param_2 == 0) {
      uVar1 = param_1;
    }
    FUN_0086c570(local_264,1,uVar1);
  }
LAB_0086c807:
  FUN_0045228a();
  return;
}

