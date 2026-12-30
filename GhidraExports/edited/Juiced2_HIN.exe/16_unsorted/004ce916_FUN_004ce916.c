// FUN_004ce916 at 004ce916

void __fastcall FUN_004ce916(int *param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  int unaff_EDI;
  int iVar3;
  int *local_c;
  int *local_8;
  
  iVar2 = DAT_007a08e8;
  *(int *)(unaff_EDI + 0x40) = in_EAX;
  iVar3 = 0;
  local_c = param_1;
  local_8 = param_1;
  if (in_EAX != 0) {
    FUN_00466deb(*(void **)(iVar2 + 0x88),in_EAX,0);
    *(undefined4 *)(unaff_EDI + 0x50) =
         *(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c) + 0x1a70);
    iVar3 = FUN_00466e62(*(int *)(unaff_EDI + 0x40));
    if (iVar3 == 0) {
      return;
    }
    FUN_0045a742(iVar3,*(undefined4 **)(*(int *)(unaff_EDI + 8) + 8));
    iVar2 = *(int *)(iVar3 + 0x214);
    local_c = (int *)0x0;
    if (*(char *)(iVar2 + 8) != '\0') {
      local_8 = (int *)(iVar2 + 0x14);
      do {
        FUN_0040d741(*local_8);
        local_c = (int *)((int)local_c + 1);
        local_8 = local_8 + 0x66;
      } while ((int)local_c < (int)(uint)*(byte *)(iVar2 + 8));
    }
    if (*(int *)(iVar3 + 0x27c) != 0) {
      (**(code **)(**(int **)(iVar3 + 0x27c) + 0x30))(1);
      (**(code **)(**(int **)(iVar3 + 0x27c) + 0x48))(1);
      (**(code **)(**(int **)(iVar3 + 0x27c) + 0x3c))(0x3f800000);
    }
    piVar1 = *(int **)(iVar3 + 0x1a8);
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
    }
    local_c = piVar1;
    FUN_00666aa0((void *)0x1,*(int *)(*(int *)(*(int *)(unaff_EDI + 8) + 8) + 0x30),(int *)&local_c)
    ;
    iVar2 = DAT_007a08e8;
    if (piVar1 != (int *)0x0) {
      FUN_0056f0d0();
      iVar2 = DAT_007a08e8;
    }
  }
  FUN_00415134(*(void **)(iVar2 + 0x3a4),iVar3);
  return;
}

