// FUN_00644920 at 00644920

/* WARNING: Removing unreachable block (ram,0x00644b5e) */
/* WARNING: Removing unreachable block (ram,0x006449cb) */
/* WARNING: Removing unreachable block (ram,0x00644bdf) */

undefined4 __thiscall FUN_00644920(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  LPVOID lpBuffer;
  uint uVar3;
  uint *puVar4;
  HANDLE hFindFile;
  BOOL BVar5;
  int iVar6;
  int *piStack_27c;
  int *local_268;
  HANDLE local_264;
  uint local_260;
  uint local_25c;
  uint local_250;
  DWORD local_24c;
  int local_248 [8];
  char *local_228;
  char *local_16c;
  _WIN32_FIND_DATAA local_148;
  
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_2 + 0x10) = 1;
      return 2;
    }
    *(undefined4 *)(param_2 + 0x10) = 0;
    FUN_0040ca01();
    FUN_0040c974(*(char **)(*(int *)(*(int *)((int)this + 4) + 0x18) + 4));
    if (*(int *)(param_2 + 0x18) == 0) {
      FUN_0063e810();
      FUN_0040c974(local_228);
      FUN_0063e850();
    }
    else if (*(int *)(param_2 + 0x18) == 1) {
      FUN_00644840();
      FUN_0040c974(local_16c);
      FUN_004237af();
    }
    else {
      FUN_0042a3f5((int)this + 0x28,*(char **)(DAT_007a0ba4 + 8));
    }
    puVar4 = FUN_004df9c3(local_248,"\\*");
    FUN_0040c5ba((char *)(-(uint)(puVar4[1] != *puVar4) & *puVar4));
    if (local_248[0] != 0) {
      FUN_0056e3b0(local_248[0]);
    }
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x10) = 0;
    FUN_00645b00((int *)((int)this + 0x18));
    hFindFile = FindFirstFileA((LPCSTR)0x0,&local_148);
    if (hFindFile == (HANDLE)0xffffffff) {
      if (*(int *)(param_2 + 0x18) == 2) {
        *(undefined4 *)((int)this + 8) = 2;
        *(undefined4 *)((int)this + 0x10) = 0;
      }
      else {
        GetLastError();
        FUN_004320d2();
        *(undefined4 *)((int)this + 0x10) = 1;
        *(undefined4 *)((int)this + 8) = 2;
      }
    }
    else {
      do {
        if (local_148.cFileName[0] != '.') {
          FUN_00644de0();
          FUN_0040c974(local_148.cFileName);
          local_250 = local_148.nFileSizeLow;
          FUN_00645aa0((int)&local_260);
          if (local_260 != 0) {
            FUN_0056e3b0(local_260);
          }
        }
        BVar5 = FindNextFileA(hFindFile,&local_148);
      } while (BVar5 != 0);
      FindClose(hFindFile);
      iVar6 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18);
      iVar1 = iVar6 >> 0x1f;
      if (iVar6 / 0x14 + iVar1 == iVar1) {
        *(undefined4 *)((int)this + 0x10) = 1;
        *(undefined4 *)((int)this + 8) = 2;
      }
      else {
        *(undefined4 *)((int)this + 8) = 1;
      }
    }
    local_260 = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return 2;
      }
      if (*(int *)((int)this + 0xc) == 0) {
        if (*(int *)((int)this + 0x10) == 0) {
          *(undefined4 *)(param_1 + 0x58) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 100) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 1;
      }
      *(undefined4 *)(param_1 + 0x7c) = 1;
      if (*(int *)(param_1 + 8) == 0) {
        return 2;
      }
      *(undefined4 *)((int)this + 8) = 0;
      return 0;
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar6 = *(int *)((int)this + 0x18);
    FUN_0040c924(&local_260);
    local_250 = *(uint *)(iVar6 + iVar1 * 0x14 + 0x10);
    FUN_0040ca01();
    FUN_0040c974(*(char **)(*(int *)(*(int *)((int)this + 4) + 0x18) + 4));
    FUN_0040c5ba((char *)(-(uint)(*(uint *)((int)this + 0x2c) != *(uint *)((int)this + 0x28)) &
                         *(uint *)((int)this + 0x28)));
    if (*(int *)(param_2 + 0x18) == 0) {
      FUN_00573350();
    }
    FUN_0040c5ba((char *)0x5c);
    FUN_0040c5ba((char *)(-(uint)(local_25c != local_260) & local_260));
    local_264 = CreateFileA((LPCSTR)0x0,0x80000000,0,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    uVar3 = local_250;
    if ((local_264 == (HANDLE)0xffffffff) || (0x100000 < local_250)) {
      GetLastError();
      FUN_004320d2();
      *(undefined4 *)((int)this + 0x10) = 1;
      *(undefined4 *)((int)this + 8) = 2;
    }
    else {
      FUN_004320d2();
      piVar2 = FUN_00571db0();
      lpBuffer = (LPVOID)FUN_0056e300(uVar3,0x10,0,0,piVar2);
      ReadFile(local_264,lpBuffer,uVar3,&local_24c,(LPOVERLAPPED)0x0);
      iVar1 = **(int **)(param_2 + 0x1c);
      FUN_0040c924((undefined4 *)&stack0xfffffd68);
      (**(code **)(iVar1 + 0x20))(&local_268);
      (**(code **)(*piStack_27c + 0x20))(lpBuffer,local_264);
      FUN_0056e3b0((int)lpBuffer);
      CloseHandle(local_264);
      if ((local_268 != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(local_268 + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*local_268 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    if (*(int *)((int)this + 0x14) ==
        (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x14) {
      *(undefined4 *)((int)this + 0xc) = 1;
      *(undefined4 *)((int)this + 8) = 2;
    }
  }
  if (local_260 != 0) {
    FUN_0056e3b0(local_260);
  }
  return 2;
}

