// FUN_009ca2bf at 009ca2bf

int __thiscall FUN_009ca2bf(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  undefined4 local_1c;
  undefined4 local_18;
  wchar_t *local_14;
  wchar_t *local_10;
  char *local_c;
  undefined4 local_8;
  
  iVar1 = FUN_009cfd8a(param_2,param_3,L"videoInstanceId",param_1 + 4);
  if (-1 < iVar1) {
    local_8 = 0;
    iVar1 = FUN_00976b7a(param_2,param_3,L"videoDefinition",&local_8);
    if (-1 < iVar1) {
      local_c = (char *)0x0;
      iVar1 = FUN_009cfc55(local_8,&local_c);
      if (-1 < iVar1) {
        bVar4 = true;
        iVar1 = 3;
        pcVar2 = local_c;
        pcVar3 = "HD";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar4 = *pcVar2 == *pcVar3;
          pcVar2 = pcVar2 + 1;
          pcVar3 = pcVar3 + 1;
        } while (bVar4);
        local_18 = 0;
        local_14 = L"files";
        local_10 = L"fileSize";
        *(uint *)(param_1 + 0x20) = (uint)bVar4;
        local_1c = param_3;
        iVar1 = FUN_009cfb7b(param_2,2,&local_1c,&local_14,&local_8);
        if (-1 < iVar1) {
          iVar1 = FUN_009cfcbc(local_8,param_1 + 0x18);
        }
        FUN_005431b5(local_c);
      }
    }
  }
  return iVar1;
}

