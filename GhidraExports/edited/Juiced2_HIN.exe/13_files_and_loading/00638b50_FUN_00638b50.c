// FUN_00638b50 at 00638b50

int * FUN_00638b50(int *param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char local_11c [20];
  undefined1 local_108 [264];
  
  switch(in_EAX) {
  case 0:
  case 2:
    piVar1 = (int *)FUN_00638690(&DAT_0079a4c0);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    *param_1 = iVar3;
    FUN_0059f710();
    return param_1;
  case 1:
    FUN_00638690("");
    FUN_00638e00();
    FUN_0059f710();
    return param_1;
  default:
    *param_1 = 0;
    return param_1;
  case 4:
    puVar2 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
    FUN_00639400((int *)*puVar2,param_1,"Content",0,2,3);
    FUN_0059f710();
    return param_1;
  case 5:
    break;
  }
  iVar3 = SHGetFolderPathA(0,0x8005,0,0,local_108);
  if (-1 < iVar3) {
    FUN_005700f0(local_11c,"\\My Games\\");
    FUN_005700f0(local_11c,*(char **)(DAT_007a0ba4 + 0xc));
    SHCreateDirectoryExA((HWND)0x0,local_11c,(SECURITY_ATTRIBUTES *)0x0);
    FUN_00638690(local_11c);
    FUN_00638e00();
    FUN_0059f710();
    return param_1;
  }
  FUN_00638690("");
  FUN_00638e00();
  FUN_0059f710();
  return param_1;
}

