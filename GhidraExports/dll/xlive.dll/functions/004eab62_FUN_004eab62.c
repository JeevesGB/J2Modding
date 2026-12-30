// FUN_004eab62 at 004eab62

void FUN_004eab62(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 DWORD *param_5)

{
  uint *puVar1;
  int iVar2;
  DWORD DVar3;
  HANDLE pvVar4;
  DWORD DVar5;
  uint uVar6;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  uVar6 = 0;
  if (param_1[10] != 0) {
    do {
      iVar2 = _wcsicmp(*(wchar_t **)(param_1[8] + uVar6 * 4),(wchar_t *)(param_3 + 0x2c));
      if (iVar2 == 0) {
        if (*(char *)(param_1[9] + uVar6) != '\0') {
          DVar3 = 0x8000ffff;
          goto LAB_004eabd2;
        }
        *(char *)(param_1[9] + uVar6) = '\x01';
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[10]);
  }
  if (uVar6 == param_1[10]) goto LAB_004eabdd;
  DVar3 = FUN_004d9674(local_210,0x104,L"%s%s",param_2,param_3 + 0x2c);
  if (-1 < (int)DVar3) {
    if ((code *)param_1[1] == (code *)0x0) {
      if ((code *)*param_1 != (code *)0x0) {
        DVar3 = (*(code *)*param_1)(param_1[2],9,param_1[4],local_210,0,0);
        goto LAB_004eac61;
      }
    }
    else {
      DVar3 = (*(code *)param_1[1])(param_1[2],9,param_1[4],param_1[5],local_210,0,0);
LAB_004eac61:
      if ((int)DVar3 < 0) goto LAB_004eabd2;
    }
    SetLastError(0);
    pvVar4 = CreateFileW(local_210,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (pvVar4 == (HANDLE)0xffffffff) {
      DVar3 = GetLastError();
      if (DVar3 == 0) {
        DVar3 = 0x507;
      }
      else if ((int)DVar3 < 1) goto LAB_004ead1d;
      DVar3 = DVar3 & 0xffff | 0x80070000;
    }
    else {
      DVar3 = FUN_004ee996(pvVar4,param_1[0xb],0);
      puVar1 = param_1 + 4;
      uVar6 = *puVar1;
      *puVar1 = *puVar1 + 1;
      param_1[5] = param_1[5] + (uint)(0xfffffffe < uVar6);
      if ((code *)param_1[1] == (code *)0x0) {
        if ((code *)*param_1 != (code *)0x0) {
          DVar5 = (*(code *)*param_1)(param_1[2],10,param_1[4],local_210,0,DVar3);
          goto LAB_004ead08;
        }
      }
      else {
        DVar5 = (*(code *)param_1[1])(param_1[2],10,param_1[4],param_1[5],local_210,0,DVar3);
LAB_004ead08:
        if (((int)DVar5 < 0) && (-1 < (int)DVar3)) {
          DVar3 = DVar5;
        }
      }
      Ordinal_5251(pvVar4);
    }
LAB_004ead1d:
    if (-1 < (int)DVar3) goto LAB_004eabdd;
  }
LAB_004eabd2:
  *param_5 = DVar3;
LAB_004eabdd:
  FUN_0045228a();
  return;
}

