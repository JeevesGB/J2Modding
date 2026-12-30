// FUN_00513fa2 at 00513fa2

undefined4 FUN_00513fa2(char *param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_c;
  
  local_c = in_EAX + 1;
  FUN_00408cd6();
  FUN_00551910(param_1);
  FUN_0044acb6();
  FUN_00499328();
  FUN_0056a1a0("Menu",0);
  FUN_00408cd6();
  FUN_00551910(param_1);
  FUN_0044acb6();
  FUN_00499328();
  iVar3 = FUN_0056a1a0("Menu",0);
  iVar5 = 0;
  if (0 < (int)(*(int *)(iVar3 + 0x194) - *(int *)(iVar3 + 400) & 0xfffffffcU)) {
    iVar1 = *(int *)(iVar3 + 0x194);
    iVar2 = *(int *)(iVar3 + 400);
    do {
      iVar4 = FUN_00553e50(iVar3);
      if (*(float *)(iVar4 + 0x10c) != -1.0) {
        local_c = local_c + -1;
        if (local_c == 0) {
          uVar6 = FUN_00553e50(iVar3);
          goto LAB_00514070;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1 - iVar2 >> 2);
  }
  uVar6 = 0;
LAB_00514070:
  FUN_00499328();
  return uVar6;
}

