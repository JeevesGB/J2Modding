// FUN_004072cd at 004072cd

void FUN_004072cd(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 *puVar9;
  LPSTR lpCommandLine;
  _STARTUPINFOA local_364;
  undefined1 local_31c [15];
  undefined4 uStack_30d;
  char cStack_10d;
  CHAR local_10c [16];
  char acStack_fc [244];
  uint local_8;
  
  iVar4 = DAT_007a0b5c;
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if ((DAT_007a0b5c != 0) || (DAT_007a0b60 != 0)) {
    _memset(&local_364,0,0x44);
    local_364.cb = 0x44;
    if (iVar4 == 0) {
      iVar4 = 0;
      do {
        cVar1 = (&DAT_0079a398)[iVar4];
        local_10c[iVar4] = cVar1;
        iVar4 = iVar4 + 1;
      } while (cVar1 != '\0');
      pcVar2 = &cStack_10d;
      do {
        pcVar6 = pcVar2;
        pcVar2 = pcVar6 + 1;
      } while (pcVar6[1] != '\0');
      builtin_strncpy(pcVar6 + 1,"\\xliveupdate.exe",0x11);
      lpCommandLine = (LPSTR)0x0;
    }
    else {
      GetCurrentDirectoryA(0x100,local_10c);
      _strcat_s(local_10c,0x100,"\\Juiced2Patcher.exe");
      uStack_30d._1_1_ = 0x22;
      pcVar2 = local_10c;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      uVar3 = (int)pcVar2 - (int)local_10c;
      pcVar2 = local_31c + 0xf;
      do {
        pcVar6 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar6 != '\0');
      pcVar6 = local_10c;
      for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar2 = pcVar2 + 1;
      }
      puVar8 = (undefined4 *)(local_31c + 0xf);
      do {
        pcVar2 = (char *)((int)puVar8 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      } while (*pcVar2 != '\0');
      *puVar8 = 0x222022;
      pcVar2 = &DAT_0079a398;
      do {
        pcVar6 = pcVar2;
        pcVar2 = pcVar6 + 1;
      } while (*pcVar6 != '\0');
      puVar8 = (undefined4 *)(local_31c + 0xf);
      do {
        pcVar2 = (char *)((int)puVar8 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      } while (*pcVar2 != '\0');
      puVar7 = (undefined4 *)&DAT_0079a398;
      for (uVar3 = (uint)(pcVar6 + -0x79a397) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar3 = (uint)(pcVar6 + -0x79a397) & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
      puVar9 = (undefined2 *)(local_31c + 0xf);
      do {
        pcVar2 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined2 *)((int)puVar9 + 1);
      } while (*pcVar2 != '\0');
      lpCommandLine = (LPSTR)((int)&uStack_30d + 1);
      *puVar9 = 0x22;
    }
    CreateProcessA(local_10c,lpCommandLine,(LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,8
                   ,(LPVOID)0x0,(LPCSTR)0x0,&local_364,(LPPROCESS_INFORMATION)local_31c);
    DAT_007a0b68 = 1;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

