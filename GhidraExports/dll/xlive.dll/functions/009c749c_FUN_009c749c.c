// FUN_009c749c at 009c749c

void __fastcall FUN_009c749c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  BOOL BVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 local_694 [8];
  undefined4 local_68c;
  undefined1 *local_688;
  undefined4 local_684;
  undefined2 local_680;
  undefined2 local_67e;
  LPCSTR local_67c;
  int local_678;
  HANDLE local_674;
  int local_670;
  char local_66a;
  char local_669;
  _WIN32_FIND_DATAW local_668;
  CHAR local_418 [260];
  WCHAR local_314 [260];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_670 = param_1;
  FUN_00547ca0(local_10c,0x104,"%s:\\*.png",param_1 + 0x22c);
  FUN_009757fe(local_694,local_10c);
  local_688 = local_694;
  local_67c = local_418;
  local_680 = 0x104;
  local_67e = 0x104;
  local_68c = 0xfffffffd;
  local_684 = 0x40;
  uVar2 = FUN_0055b345(&local_68c,&local_680);
  if (-1 < (int)uVar2) {
    uVar2 = MultiByteToWideChar(0,0,local_67c,-1,local_314,0x104);
  }
  if ((-1 < (int)(uVar2 | 0x10000000)) &&
     (local_674 = FindFirstFileW(local_314,&local_668), local_674 != (HANDLE)0xffffffff)) {
    do {
      iVar3 = FUN_00543191(0x498);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_009c6d03();
      }
      local_678 = iVar3;
      if (iVar3 == 0) goto LAB_009c76e2;
      local_66a = '\0';
      iVar4 = FUN_009c7289(local_668.cFileName,iVar3,iVar3 + 8,iVar3 + 0xc,&local_66a);
      if (((*(char *)(param_1 + 0x340) == '\0') || (local_66a == '\0')) ||
         (local_669 = '\x01', DAT_00abe990 != '\0')) {
        local_669 = '\0';
      }
      if ((local_66a == '\0') && (iVar5 = FUN_00554c7e(iVar3), iVar5 == 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if ((iVar4 < 0) || ((local_669 == '\0' && (!bVar1)))) {
        FUN_0088c2a5(1);
      }
      else {
        uVar6 = 0xfe;
        if (*(int *)(param_1 + 0x168) != 0 || *(int *)(param_1 + 0x16c) != 0) {
          uVar6 = *(undefined4 *)(param_1 + 0x228);
        }
        *(undefined4 *)(iVar3 + 4) = uVar6;
        puVar8 = (undefined4 *)(param_1 + 0x30);
        puVar9 = (undefined4 *)(iVar3 + 0x10);
        for (iVar4 = 0x7e; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        FID_conflict__StringCchCopyW_12(iVar3 + 0x208,0x40,local_668.cFileName);
        param_1 = local_670;
        FUN_009c396c(&local_678);
        if (local_669 == '\0') {
          FUN_0086cb58(iVar3,iVar3);
        }
        else {
          DAT_00abe990 = '\x01';
        }
      }
      BVar7 = FindNextFileW(local_674,&local_668);
    } while (BVar7 != 0);
    FindClose(local_674);
  }
LAB_009c76e2:
  FUN_0045228a();
  return;
}

