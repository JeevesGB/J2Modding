// FUN_00988b4f at 00988b4f

undefined4 __thiscall FUN_00988b4f(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *_Str;
  undefined4 uVar4;
  int local_c;
  int local_8;
  
  iVar3 = *(int *)((int)param_3 + 2) - *(int *)(*(int *)(param_1 + 0x24) + 0x34);
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_0075f364(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),iVar3,
                       &local_8,&local_c);
  if (iVar1 != 0) {
    _Str = *(char **)(*(int *)(*(int *)(*(int *)(param_1 + 0x30) + local_8 * 4) + 0x10) + 0xc +
                     local_c * 0x18);
    uVar4 = 0;
    sVar2 = _strlen(_Str);
    uVar4 = FUN_00989580(sVar2,_Str,uVar4);
    param_3 = (undefined4 *)0x0;
    FUN_009889df(param_2,iVar3,&param_3);
    if (param_3 != (undefined4 *)0x0) {
      param_3[2] = uVar4;
      *param_3 = 0;
    }
  }
  return 1;
}

