// FUN_0063ec50 at 0063ec50

bool FUN_0063ec50(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  int unaff_EDI;
  undefined1 local_50c [244];
  char acStack_418 [1036];
  char *pcStack_c;
  
  iVar2 = SHGetFolderPathA(0,0x8005,0,0,local_50c);
  if (iVar2 < 0) {
    FUN_00638690("");
    FUN_00638e00();
  }
  else {
    FUN_005700f0(&stack0xfffffae0,"\\My Games\\");
    FUN_005700f0(&stack0xfffffae0,*(char **)(DAT_007a0ba4 + 0xc));
    SHCreateDirectoryExA((HWND)0x0,&stack0xfffffae0,(SECURITY_ATTRIBUTES *)0x0);
    FUN_00638690(&stack0xfffffae0);
    FUN_00638e00();
  }
  FUN_0059f710();
  if (unaff_EDI != *(int *)(param_1 + 0x10)) {
    if (unaff_EDI != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(unaff_EDI + 4) + 4) + 8 + unaff_EDI));
    }
    iVar2 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = unaff_EDI;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (unaff_EDI != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(unaff_EDI + 4) + 4) + 4 + unaff_EDI);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  (*(undefined4 **)(param_1 + 0x40))[1] = **(undefined4 **)(param_1 + 0x40);
  cVar5 = '*';
  pcVar4 = acStack_418;
  do {
    *pcVar4 = cVar5;
    cVar5 = pcVar4[(int)&UNK_0071c10d - (int)acStack_418];
    pcVar4 = pcVar4 + 1;
  } while (cVar5 != '\0');
  *pcVar4 = '\0';
  if (pcStack_c != (char *)0x0) {
    FUN_005700f0(acStack_418,pcStack_c);
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(acStack_418,FUN_0063f230,param_1);
  return iVar2 != 0;
}

