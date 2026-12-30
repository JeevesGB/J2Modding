// FUN_005533f8 at 005533f8

void __thiscall FUN_005533f8(int param_1,void *param_2,size_t param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  memcpy((void *)((*(char *)(param_1 + 0x659) + 1) * 0x20 + param_1),param_2,param_3);
  cVar1 = *(char *)(param_1 + 0x659);
  uVar2 = *(undefined1 *)(cVar1 * 0x20 + 0x32 + param_1);
  *(int *)(param_1 + 0x660) = *(int *)(param_1 + 0x660) + -1;
  *(undefined1 *)(param_1 + 0x659) = uVar2;
  iVar3 = FUN_005530c7(cVar1);
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x659) = 0xff;
  }
  FUN_00553105(cVar1,*(char *)(param_1 + 0x658));
  *(char *)(param_1 + 0x658) = cVar1;
  return;
}

