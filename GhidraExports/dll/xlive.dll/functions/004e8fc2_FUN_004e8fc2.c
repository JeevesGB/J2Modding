// FUN_004e8fc2 at 004e8fc2

void __thiscall FUN_004e8fc2(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  HANDLE hFindFile;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  _WIN32_FIND_DATAW local_47c;
  undefined1 local_22c [8];
  int local_224 [5];
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004e8685(param_2,local_22c);
  if (-1 < iVar1) {
    if ((*(uint *)(param_1 + 0x38) & 0x10) != 0) {
      iVar2 = 5;
      bVar5 = true;
      piVar3 = local_224;
      piVar4 = (int *)(param_1 + 0x44);
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *piVar3 == *piVar4;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (bVar5);
      if (!bVar5) {
        iVar1 = -0x7ff8fffe;
      }
    }
    if (-1 < iVar1) {
      if ((*(uint *)(param_1 + 0x38) & 1) == 0) {
        iVar1 = FID_conflict__StringCchCopyW_12(local_210,0x104,param_2);
        if ((iVar1 < 0) || (iVar1 = FUN_0097521d(local_210,0x104,param_1 + 8), iVar1 < 0))
        goto LAB_004e90d8;
        hFindFile = FindFirstFileW(local_210,&local_47c);
        if (hFindFile == (HANDLE)0xffffffff) {
          iVar1 = -0x7ff8fffe;
        }
        else {
          FindClose(hFindFile);
        }
      }
      if (-1 < iVar1) {
        FUN_004e7a4c(local_22c,*param_3 * 0x20 + param_4);
        *param_3 = *param_3 + 1;
      }
    }
  }
LAB_004e90d8:
  FUN_0045228a();
  return;
}

