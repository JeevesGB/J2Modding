// FUN_00974ced at 00974ced

void __thiscall
FUN_00974ced(LPVOID param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  LSTATUS LVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  int local_118;
  DWORD local_114;
  DWORD local_110;
  CHAR local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)((int)param_1 + 0x30) = param_6;
  *(undefined4 *)((int)param_1 + 0x34) = param_7;
  *(undefined4 *)((int)param_1 + 0x38) = param_2;
  *(undefined4 *)((int)param_1 + 0x3c) = param_3;
  *(undefined2 *)((int)param_1 + 0x2e) = param_4;
  *(undefined2 *)((int)param_1 + 0x2c) = param_4;
  *(int *)((int)param_1 + 0x50) = param_5 + 1;
  *(undefined1 *)((int)param_1 + 0x58) = 0;
  iVar1 = FUN_009755bd(local_10c);
  if (-1 < iVar1) {
    local_110 = 4;
    LVar2 = SHGetValueA((HKEY)0x80000001,local_10c,"DisableUPnPPortEnum",&local_114,&local_118,
                        &local_110);
    if (((LVar2 == 0) && (local_114 == 4)) && (local_110 == 4)) {
      *(bool *)((int)param_1 + 0x68) = local_118 != 0;
    }
  }
  DVar3 = FUN_00505161((int)param_1 + 0x59);
  if (((int)DVar3 < 0) || (DVar3 = FUN_00547d80((int)param_1 + 100), (int)DVar3 < 0)) {
LAB_00974e39:
    FUN_00973e1c();
    if (DVar3 != 0) {
      **(uint **)((int)param_1 + 0x30) = **(uint **)((int)param_1 + 0x30) | 0x60;
      goto LAB_00974e65;
    }
  }
  else {
    iVar1 = FUN_00974630(*(undefined4 *)((int)param_1 + 0x38));
    *(int *)((int)param_1 + 0x14) = iVar1;
    if (iVar1 == 0) {
      DVar3 = 0x8007000e;
      goto LAB_00974e39;
    }
    iVar1 = FUN_00974630(*(undefined4 *)((int)param_1 + 0x3c));
    *(int *)((int)param_1 + 0x18) = iVar1;
    if (iVar1 == 0) {
      DVar3 = 0x8007000e;
      goto LAB_00974e39;
    }
    pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    *(HANDLE *)((int)param_1 + 8) = pvVar4;
    if (pvVar4 == (HANDLE)0x0) {
LAB_00974e21:
      DVar3 = GetLastError();
      if (0 < (int)DVar3) {
        DVar3 = DVar3 & 0xffff | 0x80070000;
      }
      goto LAB_00974e39;
    }
    pvVar4 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    *(HANDLE *)((int)param_1 + 0xc) = pvVar4;
    if (pvVar4 == (HANDLE)0x0) goto LAB_00974e21;
    pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_00974694,param_1,0,(LPDWORD)0x0);
    *(HANDLE *)((int)param_1 + 4) = pvVar4;
    if (pvVar4 == (HANDLE)0x0) goto LAB_00974e21;
  }
  **(uint **)((int)param_1 + 0x30) = **(uint **)((int)param_1 + 0x30) & 0xffffffbf | 0x20;
LAB_00974e65:
  FUN_0045228a();
  return;
}

