// FUN_0096dea9 at 0096dea9

uint FUN_0096dea9(int param_1,undefined4 *param_2)

{
  short *psVar1;
  size_t _Size;
  short sVar2;
  short *psVar3;
  void *_Dst;
  HANDLE hObject;
  DWORD DVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x80070057;
  }
  *param_2 = 0;
  psVar3 = *(short **)(param_1 + 4);
  psVar1 = psVar3 + 1;
  do {
    sVar2 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar2 != 0);
  _Size = ((int)psVar3 - (int)psVar1 >> 1) * 2 + 2;
  _Dst = (void *)FUN_00936e15(_Size);
  if (_Dst != (void *)0x0) {
    memcpy(_Dst,*(void **)(param_1 + 4),_Size);
    piVar6 = (int *)0x0;
    hObject = CreateFileW(*(LPCWSTR *)(param_1 + 4),1,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,
                          (HANDLE)0x0);
    if (hObject == (HANDLE)0xffffffff) {
      FUN_00936e40(_Dst);
      DVar4 = GetLastError();
      if ((int)DVar4 < 1) {
        return DVar4;
      }
      return DVar4 & 0xffff | 0x80070000;
    }
    iVar5 = FUN_00936e15(0x20);
    if (iVar5 != 0) {
      piVar6 = (int *)FUN_0096dd55();
    }
    if (piVar6 != (int *)0x0) {
      piVar6[2] = (int)hObject;
      piVar6[3] = *(int *)(param_1 + 0xc);
      piVar6[4] = *(int *)(param_1 + 0xc);
      piVar6[1] = (int)_Dst;
      (**(code **)(*piVar6 + 0xc))(piVar6,*(undefined4 *)(param_1 + 0x1c));
      *param_2 = piVar6;
      return 0;
    }
    FUN_00936e40(_Dst);
    CloseHandle(hObject);
  }
  return 0x8007000e;
}

