// FUN_0099d9d2 at 0099d9d2

undefined4 __thiscall FUN_0099d9d2(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  void *_Src;
  undefined4 *puVar4;
  int local_8;
  
  local_8 = param_1;
  cVar2 = FUN_0099d930(param_2,&local_8);
  iVar3 = local_8;
  if (cVar2 == '\0') {
    if (local_8 != *(int *)(param_1 + 4)) {
      _Src = (void *)(local_8 * 0x12 + *(int *)(param_1 + 8));
      memmove((void *)((int)_Src + 0x12),_Src,(*(int *)(param_1 + 4) - local_8) * 0x12);
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    puVar4 = (undefined4 *)(*(int *)(param_1 + 8) + iVar3 * 0x12);
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_2 + 2);
  }
  iVar3 = iVar3 * 0x12;
  iVar1 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar3 + 10 + iVar1) = *param_3;
  *(undefined4 *)(iVar3 + 0xe + iVar1) = param_3[1];
  return *(undefined4 *)(param_1 + 4);
}

