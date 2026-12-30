// FUN_004f1085 at 004f1085

uint FUN_004f1085(short *param_1,HMODULE param_2,undefined4 *param_3)

{
  LPWSTR lpFilename;
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  DWORD DVar4;
  undefined1 local_c [4];
  int local_8;
  
  puVar3 = param_3;
  if ((param_3 == (undefined4 *)0x0) || (param_2 == (HMODULE)0x0)) {
    return 0x80070057;
  }
  lpFilename = (LPWSTR)(param_3 + 1);
  *lpFilename = L'\0';
  local_8 = 0;
  param_3 = (undefined4 *)FUN_004f08f3(param_1,&local_8,local_c,&param_3);
  if ((int)param_3 < 0) {
    return (uint)param_3;
  }
  SetLastError(0);
  DVar4 = GetModuleFileNameW(param_2,lpFilename,0x104);
  psVar1 = param_1;
  if (DVar4 == 0) {
    DVar4 = GetLastError();
    if (DVar4 == 0) {
      DVar4 = 0x507;
      goto LAB_004f1106;
    }
  }
  else {
    if (DVar4 != 0x104) {
      if ((param_1 != (short *)0x0) && (*param_1 != 0)) {
        param_1 = (short *)0x0;
        param_3 = (undefined4 *)FUN_004f08f3(lpFilename,&param_1,local_c,&param_3);
        iVar2 = (int)param_1;
        if ((int)param_3 < 0) {
          return (uint)param_3;
        }
        FUN_004f03ec((int)puVar3 + (int)param_1 * 2 + 4,puVar3 + 0x83,psVar1 + local_8);
        puVar3[0x83] = iVar2;
      }
      *puVar3 = param_2;
      return (uint)param_3;
    }
    DVar4 = 0x7a;
  }
  if ((int)DVar4 < 0) {
    return DVar4;
  }
LAB_004f1106:
  return DVar4 & 0xffff | 0x80070000;
}

