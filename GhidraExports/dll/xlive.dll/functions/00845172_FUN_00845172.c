// FUN_00845172 at 00845172

void __thiscall
FUN_00845172(undefined4 *param_1,undefined4 *param_2,u_long param_3,u_long param_4,
            undefined1 param_5,undefined4 *param_6)

{
  u_long uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  CHAR local_14 [16];
  uint local_4;
  
  local_4 = DAT_00a647e0 ^ (uint)local_14;
  puVar3 = param_1;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar1 = htonl(param_3);
  param_1[9] = uVar1;
  uVar1 = htonl(param_4);
  param_1[10] = uVar1;
  *(undefined1 *)(param_1 + 0xb) = param_5;
  uVar4 = FUN_0084281c(*param_6,param_6[1]);
  *(undefined8 *)((int)param_1 + 0x2d) = uVar4;
  WideCharToMultiByte(0,0,(LPCWSTR)(param_6 + 2),-1,local_14,0x10,(LPCSTR)0x0,(LPBOOL)0x0);
  strcpy_s((char *)((int)param_1 + 0x35),0x10,local_14);
  *(undefined1 *)(param_1 + 0x11) = 0;
  FUN_0045228a();
  return;
}

