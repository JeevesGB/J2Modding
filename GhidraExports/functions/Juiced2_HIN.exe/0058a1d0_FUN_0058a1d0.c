// FUN_0058a1d0 at 0058a1d0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058a1d0(void)

{
  WCHAR WVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  WCHAR *pWVar5;
  short *psVar6;
  HANDLE hProcess;
  WCHAR *pWVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  UINT uExitCode;
  int local_46c;
  int local_468;
  undefined1 local_464 [16];
  undefined4 local_454;
  undefined4 local_450 [2];
  undefined8 local_448 [4];
  undefined8 local_424 [2];
  undefined4 local_412;
  WCHAR local_208;
  undefined1 local_206 [518];
  
  if ((DAT_0079c334 != 0) && (iVar3 = Ordinal_651(DAT_0079c334,0,&local_468,&local_46c), iVar3 != 0)
     ) {
    if (local_468 == 0x16) {
      GetModuleFileNameW((HMODULE)0x0,&local_208,0x100);
      pWVar5 = &local_208;
      do {
        WVar1 = *pWVar5;
        pWVar5 = pWVar5 + 1;
      } while (WVar1 != L'\0');
      iVar3 = 0;
      do {
        sVar2 = *(short *)(&DAT_0071b754 + iVar3);
        *(short *)((int)&local_412 + iVar3 + 2) = sVar2;
        iVar3 = iVar3 + 2;
      } while (sVar2 != 0);
      pWVar7 = &local_208;
      do {
        WVar1 = *pWVar7;
        pWVar7 = pWVar7 + 1;
      } while (WVar1 != L'\0');
      uVar8 = (int)pWVar7 - (int)&local_208;
      puVar11 = &local_412;
      do {
        psVar6 = (short *)((int)puVar11 + 2);
        puVar11 = (undefined4 *)((int)puVar11 + 2);
      } while (*psVar6 != 0);
      pWVar7 = &local_208;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar11 = *(undefined4 *)pWVar7;
        pWVar7 = pWVar7 + 2;
        puVar11 = puVar11 + 1;
      }
      psVar6 = (short *)((int)&local_412 + ((int)pWVar5 - (int)local_206 >> 1) * 2 + 2);
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(char *)puVar11 = (char)*pWVar7;
        pWVar7 = (WCHAR *)((int)pWVar7 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
      sVar2 = *psVar6;
      while (sVar2 != 0x5c) {
        psVar6 = psVar6 + -1;
        sVar2 = *psVar6;
      }
      *psVar6 = 0;
      puVar11 = &local_412;
      do {
        psVar6 = (short *)((int)puVar11 + 2);
        puVar11 = (undefined4 *)((int)puVar11 + 2);
      } while (*psVar6 != 0);
      puVar10 = &DAT_0072fa28;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      if (DAT_007a0b70 != 0) {
        puVar11 = &local_412;
        do {
          puVar10 = puVar11;
          puVar11 = (undefined4 *)((int)puVar10 + 2);
        } while (*(short *)((int)puVar10 + 2) != 0);
        *(undefined4 *)((int)puVar10 + 2) = 0x2d0020;
        *(undefined4 *)((int)puVar10 + 6) = 0x63006d;
        *(undefined4 *)((int)puVar10 + 10) = 0x65;
      }
      Ordinal_5024((int)&local_412 + 2);
      uExitCode = 0;
      hProcess = GetCurrentProcess();
      TerminateProcess(hProcess,uExitCode);
    }
    else {
      if (local_468 == 0x2000001) {
        if (local_46c < -0x7feaeffa) {
          if (local_46c == -0x7feaeffb) {
            _DAT_0079c338 = 0;
            DAT_0079c344 = 4;
            return;
          }
          if (local_46c == -0x7feaeffe) {
            _DAT_0079c338 = 0;
            DAT_0079c344 = 2;
            return;
          }
          if (local_46c == -0x7feaeffd) {
            _DAT_0079c338 = 0;
            DAT_0079c344 = 3;
            return;
          }
        }
        else {
          if (local_46c == 0x1510f0) {
            DAT_0079c344 = 0;
            _DAT_0079c338 = 2;
            return;
          }
          if (local_46c == 0x1510f1) {
            _DAT_0079c338 = 0;
            DAT_0079c344 = 0;
            return;
          }
        }
        _DAT_0079c338 = 0;
        DAT_0079c344 = 1;
        return;
      }
      if (local_468 == 0x2000002) {
        piVar4 = FUN_0056f6d0();
        iVar3 = Ordinal_5315(local_46c,local_464);
        if (iVar3 == 0) {
          FUN_00589c10(local_448,local_424,(undefined4 *)&DAT_007adc08,local_450,1000);
          DAT_0079c330 = local_454;
          DAT_0079c33c = 1;
        }
        if ((piVar4 != (int *)0x0) && (*piVar4 == local_46c)) {
          DAT_0079c340 = 1;
          return;
        }
        DAT_0079c340 = 0;
        return;
      }
    }
  }
  return;
}

