// FUN_004f1334 at 004f1334

undefined4 __thiscall FUN_004f1334(undefined4 *param_1,LPCWSTR param_2,uint param_3)

{
  undefined4 uVar1;
  HANDLE pvVar2;
  LPVOID pvVar3;
  DWORD DVar4;
  uint dwBytes;
  
  if (param_2 == (LPCWSTR)0x0) {
    uVar1 = 0x8007007b;
  }
  else if (((param_3 & param_3 - 1) == 0) && (param_3 < 0x20001)) {
    pvVar2 = CreateFileW(param_2,0x80000000,5,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000000,(HANDLE)0x0);
    *param_1 = pvVar2;
    if (pvVar2 != (HANDLE)0xffffffff) {
      DVar4 = 8;
      dwBytes = param_3;
      pvVar2 = GetProcessHeap();
      pvVar3 = HeapAlloc(pvVar2,DVar4,dwBytes);
      param_1[2] = pvVar3;
      if (pvVar3 == (LPVOID)0x0) {
        return 0x8007000e;
      }
      param_1[1] = param_3;
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[6] = 0;
      DVar4 = GetFileSize((HANDLE)*param_1,(LPDWORD)0x0);
      param_1[5] = DVar4;
      if (DVar4 != 0xffffffff) {
        return 0;
      }
      param_1[5] = 0;
    }
    uVar1 = FUN_004eff3d();
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

