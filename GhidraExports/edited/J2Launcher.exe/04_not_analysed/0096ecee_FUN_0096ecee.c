// FUN_0096ecee at 0096ecee

int __thiscall FUN_0096ecee(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 != param_2) {
    iVar2 = FUN_0096ebce();
    if (iVar2 == 0) {
      FUN_005850dc();
    }
    else {
      uVar3 = FUN_0096ebce();
      uVar4 = FUN_0096ebce();
      if (uVar4 < uVar3) {
        uVar3 = FUN_0096ebce();
        uVar4 = FUN_0096ebb6();
        if (uVar4 < uVar3) {
          if (*(void **)(param_1 + 4) != (void *)0x0) {
            _free(*(void **)(param_1 + 4));
          }
          uVar6 = FUN_0096ebce();
          cVar1 = FUN_0096eca5(uVar6);
          if (cVar1 == '\0') {
            return param_1;
          }
          iVar2 = FUN_0096ec43(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                               *(undefined4 *)(param_1 + 4),param_1);
        }
        else {
          iVar2 = *(int *)(param_2 + 4);
          iVar5 = FUN_0096ebce();
          iVar5 = iVar5 * 0x84 + iVar2;
          FUN_0096ec29(iVar2,iVar5,*(undefined4 *)(param_1 + 4));
          iVar2 = FUN_0096ec43(iVar5,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_1 + 8),
                               param_1);
        }
      }
      else {
        FUN_0096ec29(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),
                     *(undefined4 *)(param_1 + 4));
        iVar2 = FUN_0096ebce();
        iVar2 = iVar2 * 0x84 + *(int *)(param_1 + 4);
      }
      *(int *)(param_1 + 8) = iVar2;
    }
  }
  return param_1;
}

