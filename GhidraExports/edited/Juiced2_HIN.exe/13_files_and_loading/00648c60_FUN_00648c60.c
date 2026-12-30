// FUN_00648c60 at 00648c60

undefined4 __fastcall FUN_00648c60(int param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  HANDLE hFindFile;
  int iVar4;
  uint *in_EAX;
  undefined4 *puVar5;
  BOOL BVar6;
  LPCSTR pCVar7;
  LPCSTR pCVar8;
  bool bVar9;
  bool bVar10;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *piStack_1ac;
  LPCSTR local_1a8;
  LPCSTR local_1a4;
  uint local_198;
  uint local_194;
  HANDLE local_188;
  LPCSTR local_184 [4];
  int local_174 [4];
  LPCSTR local_164 [4];
  int local_154 [4];
  _WIN32_FIND_DATAA local_144;
  
  FUN_004320d2();
  uVar1 = *in_EAX;
  uVar2 = in_EAX[1];
  if (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) - 1;
  }
  FUN_0040c924(local_184);
  FUN_0040c5ba((char *)(-(uint)(uVar2 != uVar1) & uVar1));
  FUN_0040c924(&local_1a8);
  if (local_184[0] != (LPCSTR)0x0) {
    FUN_0056e3b0((int)local_184[0]);
  }
  pCVar8 = local_1a8;
  if (local_1a8 < local_1a4) {
    local_1a4 = local_1a4 + -1;
  }
  FUN_0040c924(&local_198);
  FUN_0040c5ba("\\*");
  FUN_0040c924(local_184);
  if (local_198 != 0) {
    FUN_0056e3b0(local_198);
  }
  pCVar7 = local_184[0];
  local_188 = FindFirstFileA(local_184[0],&local_144);
  if (local_188 != (HANDLE)0xffffffff) {
    do {
      if (local_144.cFileName[0] != '.') {
        FUN_0040c924(local_174);
        FUN_006493f0();
        FUN_0040c924(&local_198);
        iVar4 = local_174[0];
        if (local_174[0] != 0) {
          bVar9 = DAT_007a0b9c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar4 != 0) {
            bVar10 = DAT_007a0b9c != 0;
            if (bVar10) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar5 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar5,(int *)&local_1b0,iVar4);
            if (bVar10) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_1b0 + 0x30))(iVar4);
            local_1b0 = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        uVar1 = local_198;
        if (local_198 < local_194) {
          local_194 = local_194 - 1;
        }
        FUN_0040c924(local_154);
        FUN_0040c5ba(local_144.cFileName);
        FUN_0040c924(local_164);
        iVar4 = local_154[0];
        if (local_154[0] != 0) {
          bVar9 = DAT_007a0b9c != 0;
          if (bVar9) {
            EnterCriticalSection(DAT_007abfa0);
          }
          if (iVar4 != 0) {
            bVar10 = DAT_007a0b9c != 0;
            if (bVar10) {
              EnterCriticalSection(DAT_007abfa0);
            }
            puVar5 = FUN_0057c460();
            FUN_00571cb0((void *)*puVar5,(int *)&local_1b8,iVar4);
            if (bVar10) {
              LeaveCriticalSection(DAT_007abfa0);
            }
            (**(code **)(*local_1b8 + 0x30))(iVar4);
            local_1b8 = (int *)0x0;
            FUN_00574ba0();
          }
          if (bVar9) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        bVar9 = false;
        if (uVar1 != 0) {
          if (DAT_007a0b9c == 0) {
            bVar10 = false;
LAB_00648f11:
            bVar3 = false;
          }
          else {
            EnterCriticalSection(DAT_007abfa0);
            bVar3 = true;
            bVar10 = bVar3;
            if (DAT_007a0b9c == 0) goto LAB_00648f11;
            EnterCriticalSection(DAT_007abfa0);
          }
          puVar5 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar5,(int *)&local_1b4,uVar1);
          if (bVar3) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*local_1b4 + 0x30))(uVar1);
          local_1b4 = (int *)0x0;
          FUN_00574ba0();
          if (bVar10) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
        pCVar8 = local_164[0];
        BVar6 = DeleteFileA(local_164[0]);
        if (BVar6 == 0) {
          GetLastError();
          FUN_004320d2();
        }
        if (pCVar8 != (LPCSTR)0x0) {
          if (DAT_007a0b9c == 0) {
LAB_00648fbb:
            bVar10 = false;
          }
          else {
            EnterCriticalSection(DAT_007abfa0);
            bVar9 = true;
            if (DAT_007a0b9c == 0) goto LAB_00648fbb;
            EnterCriticalSection(DAT_007abfa0);
            bVar10 = true;
          }
          puVar5 = FUN_0057c460();
          FUN_00571cb0((void *)*puVar5,(int *)&piStack_1ac,(int)pCVar8);
          if (bVar10) {
            LeaveCriticalSection(DAT_007abfa0);
          }
          (**(code **)(*piStack_1ac + 0x30))(pCVar8);
          piStack_1ac = (int *)0x0;
          FUN_00574ba0();
          if (bVar9) {
            LeaveCriticalSection(DAT_007abfa0);
          }
        }
      }
      hFindFile = local_188;
      BVar6 = FindNextFileA(local_188,&local_144);
    } while (BVar6 != 0);
    FindClose(hFindFile);
    BVar6 = RemoveDirectoryA(local_1a8);
    pCVar7 = local_184[0];
    pCVar8 = local_1a8;
    if (BVar6 == 0) {
      GetLastError();
      FUN_004320d2();
      if (local_184[0] != (LPCSTR)0x0) {
        FUN_0056e3b0((int)local_184[0]);
      }
      if (local_1a8 != (LPCSTR)0x0) {
        FUN_0056e3b0((int)local_1a8);
      }
      return 0;
    }
  }
  if (pCVar7 != (LPCSTR)0x0) {
    FUN_0056e3b0((int)pCVar7);
  }
  if (pCVar8 != (LPCSTR)0x0) {
    FUN_0056e3b0((int)pCVar8);
  }
  return 1;
}

