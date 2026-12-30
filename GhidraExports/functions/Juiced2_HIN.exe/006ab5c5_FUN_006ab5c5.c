// FUN_006ab5c5 at 006ab5c5

undefined4 __fastcall FUN_006ab5c5(int param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  _memset(*(void **)(param_1 + 0x30),0,DAT_0076507c);
  sVar1 = *(size_t *)(param_1 + 0x2c);
  if (sVar1 == 0) {
    return 0;
  }
  if ((int)DAT_0076507c < (int)sVar1) {
    sVar1 = DAT_0076507c;
  }
  iVar2 = FUN_006af7c9((void *)(param_1 + 0x88),*(char **)(param_1 + 0x30),sVar1);
  if (iVar2 == -1) {
    iVar2 = FUN_006af7e6(param_1 + 0x88);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)((int)*(void **)(param_1 + 0x6c) + 0x18) != 0x200) {
      FUN_006aa86c(*(void **)(param_1 + 0x6c),2);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      goto LAB_006ab64f;
    }
  }
  else {
    if (*(int *)((int)*(void **)(param_1 + 0x6c) + 0x18) == 0x300) {
LAB_006ab67f:
      iVar4 = (**(code **)(**(int **)(param_1 + 0x74) + 8))(*(undefined4 *)(param_1 + 0x30),iVar2);
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x84) = 2;
      }
      if (iVar2 == 0) {
        FUN_006ab21c(param_1);
      }
      return 0;
    }
    if (iVar2 != 0) {
      FUN_006aa782(*(void **)(param_1 + 0x6c),0x300);
      *(undefined4 *)(param_1 + 0x80) = 0;
      FUN_006aa4d8(*(int *)(param_1 + 0x6c));
      goto LAB_006ab67f;
    }
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
LAB_006ab64f:
  FUN_006ab21c(param_1);
  uVar3 = FUN_006a9f13(param_1,-0x31c);
  return uVar3;
}

