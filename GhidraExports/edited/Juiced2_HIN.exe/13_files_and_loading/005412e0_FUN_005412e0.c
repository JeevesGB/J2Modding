// FUN_005412e0 at 005412e0

undefined4 FUN_005412e0(uint param_1)

{
  int *piVar1;
  DWORD nNumberOfBytesToRead;
  HANDLE pvVar2;
  int *piVar3;
  LPVOID lpBuffer;
  BOOL BVar4;
  int iVar5;
  void *_Dst;
  uint *puVar6;
  int iVar7;
  int unaff_EDI;
  DWORD local_c;
  uint *local_8;
  DWORD local_4;
  
  nNumberOfBytesToRead = GetFileSize(*(HANDLE *)(unaff_EDI + 0x10c),(LPDWORD)0x0);
  *(DWORD *)(unaff_EDI + 0x124) = nNumberOfBytesToRead;
  local_4 = nNumberOfBytesToRead;
  FUN_004320d2();
  *(undefined4 *)(unaff_EDI + 0x134) = 0;
  if (*(int *)(param_1 + 0x104) == 1) {
    pvVar2 = CreateFileMappingA(*(HANDLE *)(unaff_EDI + 0x10c),(LPSECURITY_ATTRIBUTES)0x0,2,0,0,
                                (LPCSTR)0x0);
    *(HANDLE *)(unaff_EDI + 0x110) = pvVar2;
    if (pvVar2 == (HANDLE)0x0) {
      FUN_004320d2();
    }
    piVar3 = MapViewOfFile(*(HANDLE *)(unaff_EDI + 0x110),4,0,0,0);
    if (piVar3 == (int *)0x0) {
      GetLastError();
      FUN_004320d2();
    }
    *(int **)(unaff_EDI + 0x130) = piVar3;
  }
  else {
    piVar3 = FUN_00571db0();
    lpBuffer = (LPVOID)FUN_0056e300(nNumberOfBytesToRead,0x10,0,0,piVar3);
    *(LPVOID *)(unaff_EDI + 0x120) = lpBuffer;
    BVar4 = ReadFile(*(HANDLE *)(unaff_EDI + 0x10c),lpBuffer,nNumberOfBytesToRead,&local_c,
                     (LPOVERLAPPED)0x0);
    if ((BVar4 == 0) || (nNumberOfBytesToRead != local_c)) {
      FUN_004320d2();
    }
    piVar3 = *(int **)(unaff_EDI + 0x120);
  }
  if ((*piVar3 == 0x46464952) && (piVar3[2] == 0x45564157)) {
    puVar6 = (uint *)(piVar3 + 4);
    if (piVar3[3] != 0x20746d66) {
      do {
        piVar3 = (int *)((int)puVar6 + *puVar6 + 4);
        if (piVar3 == (int *)(nNumberOfBytesToRead + *(int *)(unaff_EDI + 0x120)))
        goto LAB_00541517;
        puVar6 = (uint *)(piVar3 + 1);
      } while (*piVar3 != 0x20746d66);
    }
    local_8 = puVar6 + 1;
    if (0xf < *puVar6) {
      if ((short)*local_8 == 1) {
        iVar7 = (int)puVar6 + *puVar6 + 4;
        param_1 = 0;
        iVar5 = 0x10;
      }
      else {
        param_1 = (uint)(ushort)puVar6[5];
        iVar7 = (int)puVar6 + 0x16;
        iVar5 = 0x12;
      }
      _Dst = (void *)FUN_0052d152(param_1 + iVar5);
      *(void **)(unaff_EDI + 0x118) = _Dst;
      _memcpy(_Dst,local_8,param_1 + iVar5);
      *(undefined2 *)(*(int *)(unaff_EDI + 0x118) + 0x10) = (undefined2)param_1;
      *(uint *)(unaff_EDI + 0x128) = param_1 + 0x12;
      piVar3 = (int *)(iVar7 + param_1) + 1;
      if (*(int *)(iVar7 + param_1) != 0x61746164) {
        do {
          piVar1 = (int *)((int)piVar3 + *piVar3 + 4);
          if (piVar1 == (int *)(*(int *)(unaff_EDI + 0x120) + local_4)) {
LAB_00541517:
            CloseHandle(*(HANDLE *)(unaff_EDI + 0x10c));
            return 0;
          }
          piVar3 = piVar1 + 1;
        } while (*piVar1 != 0x61746164);
      }
      iVar7 = *piVar3;
      *(int **)(unaff_EDI + 0x11c) = piVar3 + 1;
      *(int *)(unaff_EDI + 300) = iVar7;
      *(int *)(unaff_EDI + 0x134) = (int)(piVar3 + 1) - *(int *)(unaff_EDI + 0x130);
      *(undefined4 *)(unaff_EDI + 0x114) = 1;
      return 1;
    }
  }
  return 0;
}

